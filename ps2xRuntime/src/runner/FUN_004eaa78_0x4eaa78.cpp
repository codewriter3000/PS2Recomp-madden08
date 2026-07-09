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

// Function: FUN_004eaa78
// Address: 0x4eaa78 - 0x4eaae8
void FUN_004eaa78_0x4eaa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eaa78_0x4eaa78");
#endif

    switch (ctx->pc) {
        case 0x4eaabcu: goto label_4eaabc;
        case 0x4eaad8u: goto label_4eaad8;
        default: break;
    }

    ctx->pc = 0x4eaa78u;

    // 0x4eaa78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4eaa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4eaa7c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4eaa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaa80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eaa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eaa84: 0x8ca20150  lw          $v0, 0x150($a1)
    ctx->pc = 0x4eaa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x4eaa88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4eaa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4eaa8c: 0x4410012  bgez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EAA8Cu;
    {
        const bool branch_taken_0x4eaa8c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4EAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAA8Cu;
        // 0x4eaa90: 0xaca20150  sw          $v0, 0x150($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaa8c) {
            ctx->pc = 0x4EAAD8u;
            goto label_4eaad8;
        }
    }
    ctx->pc = 0x4EAA94u;
    // 0x4eaa94: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4eaa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4eaa98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4eaa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eaa9c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4eaa9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4eaaa0: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EAAA0u;
    {
        const bool branch_taken_0x4eaaa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAAA0u;
        // 0x4eaaa4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaaa0) {
            ctx->pc = 0x4EAAC4u;
            goto label_4eaac4;
        }
    }
    ctx->pc = 0x4EAAA8u;
    // 0x4eaaa8: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x4eaaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x4eaaac: 0x90e76405  lbu         $a3, 0x6405($a3)
    ctx->pc = 0x4eaaacu;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x906405u));
    // 0x4eaab0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4eaab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4eaab4: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4EAAB4u;
    SET_GPR_U32(ctx, 31, 0x4EAABCu);
    ctx->pc = 0x4EAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAAB4u;
    // 0x4eaab8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4EAAB4u, 0x4EAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAABCu;
label_4eaabc:
    // 0x4eaabc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4EAABCu;
    {
        const bool branch_taken_0x4eaabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAABCu;
        // 0x4eaac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaabc) {
            ctx->pc = 0x4EAADCu;
            goto label_4eaadc;
        }
    }
    ctx->pc = 0x4EAAC4u;
label_4eaac4:
    // 0x4eaac4: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x4eaac4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x4eaac8: 0x90e76405  lbu         $a3, 0x6405($a3)
    ctx->pc = 0x4eaac8u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x906405u));
    // 0x4eaacc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4eaaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eaad0: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4EAAD0u;
    SET_GPR_U32(ctx, 31, 0x4EAAD8u);
    ctx->pc = 0x4EAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAAD0u;
    // 0x4eaad4: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4EAAD0u, 0x4EAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAAD8u;
label_4eaad8:
    // 0x4eaad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eaad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4eaadc:
    // 0x4eaadc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eaadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaae0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAAE0u;
        // 0x4eaae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAAE8u;
}
