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

// Function: FUN_005c0ab8
// Address: 0x5c0ab8 - 0x5c0b18
void FUN_005c0ab8_0x5c0ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0ab8_0x5c0ab8");
#endif

    switch (ctx->pc) {
        case 0x5c0ae8u: goto label_5c0ae8;
        case 0x5c0b00u: goto label_5c0b00;
        default: break;
    }

    ctx->pc = 0x5c0ab8u;

    // 0x5c0ab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c0ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c0abc: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0ac0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C0AC0u;
    {
        const bool branch_taken_0x5c0ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0AC0u;
        // 0x5c0ac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0ac0) {
            ctx->pc = 0x5C0B08u;
            goto label_5c0b08;
        }
    }
    ctx->pc = 0x5C0AC8u;
    // 0x5c0ac8: 0x90620029  lbu         $v0, 0x29($v1)
    ctx->pc = 0x5c0ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x5c0acc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C0ACCu;
    {
        const bool branch_taken_0x5c0acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0ACCu;
        // 0x5c0ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0acc) {
            ctx->pc = 0x5C0B08u;
            goto label_5c0b08;
        }
    }
    ctx->pc = 0x5C0AD4u;
    // 0x5c0ad4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x5c0ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x5c0ad8: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5c0ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5c0adc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5c0adcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c0ae0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C0AE0u;
    SET_GPR_U32(ctx, 31, 0x5C0AE8u);
    ctx->pc = 0x5C0AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0AE0u;
    // 0x5c0ae4: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C0AE0u, 0x5C0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0AE8u;
label_5c0ae8:
    // 0x5c0ae8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5c0ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c0aec: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C0AECu;
    {
        const bool branch_taken_0x5c0aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5c0aec) {
            ctx->pc = 0x5C0AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0AECu;
            // 0x5c0af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0B0Cu;
            goto label_5c0b0c;
        }
    }
    ctx->pc = 0x5C0AF4u;
    // 0x5c0af4: 0x8f8298d8  lw          $v0, -0x6728($gp)
    ctx->pc = 0x5c0af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0af8: 0xc12f98a  jal         func_4BE628
    ctx->pc = 0x5C0AF8u;
    SET_GPR_U32(ctx, 31, 0x5C0B00u);
    ctx->pc = 0x5C0AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0AF8u;
    // 0x5c0afc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE628u, 0x5C0AF8u, 0x5C0B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0B00u;
label_5c0b00:
    // 0x5c0b00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0B00u;
    {
        const bool branch_taken_0x5c0b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0B00u;
        // 0x5c0b04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0b00) {
            ctx->pc = 0x5C0B0Cu;
            goto label_5c0b0c;
        }
    }
    ctx->pc = 0x5C0B08u;
label_5c0b08:
    // 0x5c0b08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c0b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c0b0c:
    // 0x5c0b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0b10: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0B10u;
        // 0x5c0b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0B18u;
}
