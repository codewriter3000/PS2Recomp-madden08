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

// Function: FUN_00514398
// Address: 0x514398 - 0x51442c
void FUN_00514398_0x514398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00514398_0x514398");
#endif

    switch (ctx->pc) {
        case 0x5143b8u: goto label_5143b8;
        case 0x5143c4u: goto label_5143c4;
        case 0x51440cu: goto label_51440c;
        default: break;
    }

    ctx->pc = 0x514398u;

    // 0x514398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x514398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51439c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5143a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5143a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5143a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5143a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5143a8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5143a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5143ac: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5143acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5143b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5143B0u;
    SET_GPR_U32(ctx, 31, 0x5143B8u);
    ctx->pc = 0x5143B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5143B0u;
    // 0x5143b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5143B0u, 0x5143B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5143B8u;
label_5143b8:
    // 0x5143b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5143b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5143bc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5143BCu;
    SET_GPR_U32(ctx, 31, 0x5143C4u);
    ctx->pc = 0x5143C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5143BCu;
    // 0x5143c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5143BCu, 0x5143C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5143C4u;
label_5143c4:
    // 0x5143c4: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x5143c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x5143c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5143c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5143cc: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5143CCu;
    {
        const bool branch_taken_0x5143cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5143D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143CCu;
        // 0x5143d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143cc) {
            ctx->pc = 0x5143DCu;
            goto label_5143dc;
        }
    }
    ctx->pc = 0x5143D4u;
    // 0x5143d4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5143D4u;
    {
        const bool branch_taken_0x5143d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5143d4) {
            ctx->pc = 0x514404u;
            goto label_514404;
        }
    }
    ctx->pc = 0x5143DCu;
label_5143dc:
    // 0x5143dc: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x5143dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x5143e0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5143e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5143e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5143E4u;
    {
        const bool branch_taken_0x5143e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5143E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143E4u;
        // 0x5143e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143e4) {
            ctx->pc = 0x514418u;
            goto label_514418;
        }
    }
    ctx->pc = 0x5143ECu;
    // 0x5143ec: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5143ECu;
    {
        const bool branch_taken_0x5143ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5143F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143ECu;
        // 0x5143f0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143ec) {
            ctx->pc = 0x51441Cu;
            goto label_51441c;
        }
    }
    ctx->pc = 0x5143F4u;
    // 0x5143f4: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x5143f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x5143f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5143f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5143fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5143FCu;
    {
        const bool branch_taken_0x5143fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143FCu;
        // 0x514400: 0xa222000e  sb          $v0, 0xE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143fc) {
            ctx->pc = 0x514414u;
            goto label_514414;
        }
    }
    ctx->pc = 0x514404u;
label_514404:
    // 0x514404: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x514404u;
    SET_GPR_U32(ctx, 31, 0x51440Cu);
    ctx->pc = 0x514408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514404u;
    // 0x514408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x514404u, 0x51440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51440Cu;
label_51440c:
    // 0x51440c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x51440Cu;
    {
        const bool branch_taken_0x51440c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51440Cu;
        // 0x514410: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51440c) {
            ctx->pc = 0x51441Cu;
            goto label_51441c;
        }
    }
    ctx->pc = 0x514414u;
label_514414:
    // 0x514414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x514414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_514418:
    // 0x514418: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x514418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_51441c:
    // 0x51441c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51441cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x514420: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x514420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x514424: 0x3e00008  jr          $ra
    ctx->pc = 0x514424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514424u;
        // 0x514428: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51442Cu;
}
