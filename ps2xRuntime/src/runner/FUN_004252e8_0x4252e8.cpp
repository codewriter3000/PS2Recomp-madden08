#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_004252e8
// Address: 0x4252e8 - 0x425358
void FUN_004252e8_0x4252e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004252e8_0x4252e8");
#endif

    switch (ctx->pc) {
        case 0x4252f8u: goto label_4252f8;
        case 0x425304u: goto label_425304;
        case 0x425344u: goto label_425344;
        case 0x42534cu: goto label_42534c;
        default: break;
    }

    ctx->pc = 0x4252e8u;

    // 0x4252e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4252e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4252ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4252ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4252f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4252F0u;
    SET_GPR_U32(ctx, 31, 0x4252F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4252F0u, 0x4252F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4252F8u;
label_4252f8:
    // 0x4252f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4252f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4252fc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4252FCu;
    SET_GPR_U32(ctx, 31, 0x425304u);
    ctx->pc = 0x425300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4252FCu;
    // 0x425300: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4252FCu, 0x425304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425304u;
label_425304:
    // 0x425304: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x425304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x425308: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x425308u;
    {
        const bool branch_taken_0x425308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x42530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425308u;
        // 0x42530c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425308) {
            ctx->pc = 0x425350u;
            goto label_425350;
        }
    }
    ctx->pc = 0x425310u;
    // 0x425310: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x425310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x425314: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x425314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x425318: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x425318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x42531c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x42531Cu;
    {
        const bool branch_taken_0x42531c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x425320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42531Cu;
        // 0x425320: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42531c) {
            ctx->pc = 0x425350u;
            goto label_425350;
        }
    }
    ctx->pc = 0x425324u;
    // 0x425324: 0x24453a68  addiu       $a1, $v0, 0x3A68
    ctx->pc = 0x425324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x425328: 0x90a3004f  lbu         $v1, 0x4F($a1)
    ctx->pc = 0x425328u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 79)));
    // 0x42532c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x42532Cu;
    {
        const bool branch_taken_0x42532c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x425330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42532Cu;
        // 0x425330: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42532c) {
            ctx->pc = 0x425350u;
            goto label_425350;
        }
    }
    ctx->pc = 0x425334u;
    // 0x425334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x425334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425338: 0xa0a2004f  sb          $v0, 0x4F($a1)
    ctx->pc = 0x425338u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x42533c: 0xc1092b2  jal         func_424AC8
    ctx->pc = 0x42533Cu;
    SET_GPR_U32(ctx, 31, 0x425344u);
    ctx->pc = 0x425340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42533Cu;
    // 0x425340: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424AC8u, 0x42533Cu, 0x425344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425344u;
label_425344:
    // 0x425344: 0xc10933e  jal         func_424CF8
    ctx->pc = 0x425344u;
    SET_GPR_U32(ctx, 31, 0x42534Cu);
    ctx->pc = 0x425348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425344u;
    // 0x425348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424CF8u, 0x425344u, 0x42534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42534Cu;
label_42534c:
    // 0x42534c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42534cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_425350:
    // 0x425350: 0x3e00008  jr          $ra
    ctx->pc = 0x425350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x425354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425350u;
        // 0x425354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x425350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x425358u;
}
