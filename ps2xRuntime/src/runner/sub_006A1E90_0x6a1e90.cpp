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

// Function: sub_006A1E90
// Address: 0x6a1e90 - 0x6a1f08
void sub_006A1E90_0x6a1e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1E90_0x6a1e90");
#endif

    switch (ctx->pc) {
        case 0x6a1ec8u: goto label_6a1ec8;
        case 0x6a1edcu: goto label_6a1edc;
        case 0x6a1ef4u: goto label_6a1ef4;
        default: break;
    }

    ctx->pc = 0x6a1e90u;

    // 0x6a1e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a1e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a1e94: 0x8382b3a8  lb          $v0, -0x4C58($gp)
    ctx->pc = 0x6a1e94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947752)));
    // 0x6a1e98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a1e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a1e9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a1e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a1ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a1ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1ea4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6A1EA4u;
    {
        const bool branch_taken_0x6a1ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1EA4u;
        // 0x6a1ea8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1ea4) {
            ctx->pc = 0x6A1EE4u;
            goto label_6a1ee4;
        }
    }
    ctx->pc = 0x6A1EACu;
    // 0x6a1eac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a1eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a1eb0: 0x8f84b3a4  lw          $a0, -0x4C5C($gp)
    ctx->pc = 0x6a1eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947748)));
    // 0x6a1eb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a1eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a1eb8: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A1EB8u;
    {
        const bool branch_taken_0x6a1eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a1eb8) {
            ctx->pc = 0x6A1EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A1EB8u;
            // 0x6a1ebc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A1EE8u;
            goto label_6a1ee8;
        }
    }
    ctx->pc = 0x6A1EC0u;
    // 0x6a1ec0: 0xc193f06  jal         func_64FC18
    ctx->pc = 0x6A1EC0u;
    SET_GPR_U32(ctx, 31, 0x6A1EC8u);
    ctx->pc = 0x6A1EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1EC0u;
    // 0x6a1ec4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FC18u, 0x6A1EC0u, 0x6A1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1EC8u;
label_6a1ec8:
    // 0x6a1ec8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a1ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a1ecc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6a1eccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1ed4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A1ED4u;
    SET_GPR_U32(ctx, 31, 0x6A1EDCu);
    ctx->pc = 0x6A1ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1ED4u;
    // 0x6a1ed8: 0x24a58b20  addiu       $a1, $a1, -0x74E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A1ED4u, 0x6A1EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1EDCu;
label_6a1edc:
    // 0x6a1edc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1EDCu;
    {
        const bool branch_taken_0x6a1edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1EDCu;
        // 0x6a1ee0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1edc) {
            ctx->pc = 0x6A1EF8u;
            goto label_6a1ef8;
        }
    }
    ctx->pc = 0x6A1EE4u;
label_6a1ee4:
    // 0x6a1ee4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a1ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6a1ee8:
    // 0x6a1ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1eec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A1EECu;
    SET_GPR_U32(ctx, 31, 0x6A1EF4u);
    ctx->pc = 0x6A1EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1EECu;
    // 0x6a1ef0: 0x24a58b28  addiu       $a1, $a1, -0x74D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A1EECu, 0x6A1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1EF4u;
label_6a1ef4:
    // 0x6a1ef4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a1ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a1ef8:
    // 0x6a1ef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a1ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1efc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1EFCu;
        // 0x6a1f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1F04u;
    // 0x6a1f04: 0x0  nop
    ctx->pc = 0x6a1f04u;
    // NOP
}
