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

// Function: FUN_00783b38
// Address: 0x783b38 - 0x783bd8
void FUN_00783b38_0x783b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00783b38_0x783b38");
#endif

    switch (ctx->pc) {
        case 0x783b50u: goto label_783b50;
        case 0x783b68u: goto label_783b68;
        default: break;
    }

    ctx->pc = 0x783b38u;

    // 0x783b38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x783b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x783b3c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x783b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x783b40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x783b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783b44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x783b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x783b48: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783B48u;
    SET_GPR_U32(ctx, 31, 0x783B50u);
    ctx->pc = 0x783B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783B48u;
    // 0x783b4c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783B48u, 0x783B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783B50u;
label_783b50:
    // 0x783b50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x783b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x783b54: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x783b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x783b58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783B58u;
    {
        const bool branch_taken_0x783b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B58u;
        // 0x783b5c: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b58) {
            ctx->pc = 0x783B68u;
            goto label_783b68;
        }
    }
    ctx->pc = 0x783B60u;
    // 0x783b60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783B60u;
    {
        const bool branch_taken_0x783b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B60u;
        // 0x783b64: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b60) {
            ctx->pc = 0x783B70u;
            goto label_783b70;
        }
    }
    ctx->pc = 0x783B68u;
label_783b68:
    // 0x783b68: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x783B68u;
    {
        const bool branch_taken_0x783b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B68u;
        // 0x783b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b68) {
            ctx->pc = 0x783BCCu;
            goto label_783bcc;
        }
    }
    ctx->pc = 0x783B70u;
label_783b70:
    // 0x783b70: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x783B70u;
    {
        const bool branch_taken_0x783b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B70u;
        // 0x783b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b70) {
            ctx->pc = 0x783BCCu;
            goto label_783bcc;
        }
    }
    ctx->pc = 0x783B78u;
    // 0x783b78: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x783b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x783b7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783B7Cu;
    {
        const bool branch_taken_0x783b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B7Cu;
        // 0x783b80: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b7c) {
            ctx->pc = 0x783B94u;
            goto label_783b94;
        }
    }
    ctx->pc = 0x783B84u;
    // 0x783b84: 0x480fff8  bltz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x783B84u;
    {
        const bool branch_taken_0x783b84 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x783B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B84u;
        // 0x783b88: 0x28820020  slti        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b84) {
            ctx->pc = 0x783B68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783b68;
        }
    }
    ctx->pc = 0x783B8Cu;
    // 0x783b8c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x783B8Cu;
    {
        const bool branch_taken_0x783b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x783b8c) {
            ctx->pc = 0x783B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783B8Cu;
            // 0x783b90: 0x2882003d  slti        $v0, $a0, 0x3D (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x783BA0u;
            goto label_783ba0;
        }
    }
    ctx->pc = 0x783B94u;
label_783b94:
    // 0x783b94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x783b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x783b98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x783B98u;
    {
        const bool branch_taken_0x783b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B98u;
        // 0x783b9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b98) {
            ctx->pc = 0x783BCCu;
            goto label_783bcc;
        }
    }
    ctx->pc = 0x783BA0u;
label_783ba0:
    // 0x783ba0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783BA0u;
    {
        const bool branch_taken_0x783ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783BA0u;
        // 0x783ba4: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ba0) {
            ctx->pc = 0x783BB8u;
            goto label_783bb8;
        }
    }
    ctx->pc = 0x783BA8u;
    // 0x783ba8: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x783ba8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x783bac: 0x2483ffc4  addiu       $v1, $a0, -0x3C
    ctx->pc = 0x783bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x783bb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x783BB0u;
    {
        const bool branch_taken_0x783bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783BB0u;
        // 0x783bb4: 0x621014  dsllv       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783bb0) {
            ctx->pc = 0x783BC4u;
            goto label_783bc4;
        }
    }
    ctx->pc = 0x783BB8u;
label_783bb8:
    // 0x783bb8: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x783bb8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x783bbc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x783bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x783bc0: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x783bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
label_783bc4:
    // 0x783bc4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x783bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x783bc8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x783bc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_783bcc:
    // 0x783bcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x783bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x783bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x783BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783BD0u;
        // 0x783bd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783BD8u;
}
