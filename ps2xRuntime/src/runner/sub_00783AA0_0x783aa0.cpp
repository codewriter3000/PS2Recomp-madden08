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

// Function: sub_00783AA0
// Address: 0x783aa0 - 0x783b38
void sub_00783AA0_0x783aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783AA0_0x783aa0");
#endif

    switch (ctx->pc) {
        case 0x783ab8u: goto label_783ab8;
        case 0x783ad0u: goto label_783ad0;
        default: break;
    }

    ctx->pc = 0x783aa0u;

    // 0x783aa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x783aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x783aa4: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x783aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x783aa8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x783aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783aac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x783aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x783ab0: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783AB0u;
    SET_GPR_U32(ctx, 31, 0x783AB8u);
    ctx->pc = 0x783AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783AB0u;
    // 0x783ab4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783AB0u, 0x783AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783AB8u;
label_783ab8:
    // 0x783ab8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x783ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x783abc: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x783abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x783ac0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783AC0u;
    {
        const bool branch_taken_0x783ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783AC0u;
        // 0x783ac4: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ac0) {
            ctx->pc = 0x783AD0u;
            goto label_783ad0;
        }
    }
    ctx->pc = 0x783AC8u;
    // 0x783ac8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783AC8u;
    {
        const bool branch_taken_0x783ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783AC8u;
        // 0x783acc: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ac8) {
            ctx->pc = 0x783AD8u;
            goto label_783ad8;
        }
    }
    ctx->pc = 0x783AD0u;
label_783ad0:
    // 0x783ad0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x783AD0u;
    {
        const bool branch_taken_0x783ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783AD0u;
        // 0x783ad4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ad0) {
            ctx->pc = 0x783B28u;
            goto label_783b28;
        }
    }
    ctx->pc = 0x783AD8u;
label_783ad8:
    // 0x783ad8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783AD8u;
    {
        const bool branch_taken_0x783ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783AD8u;
        // 0x783adc: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ad8) {
            ctx->pc = 0x783AF0u;
            goto label_783af0;
        }
    }
    ctx->pc = 0x783AE0u;
    // 0x783ae0: 0x480fffb  bltz        $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x783AE0u;
    {
        const bool branch_taken_0x783ae0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x783AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783AE0u;
        // 0x783ae4: 0x2882001f  slti        $v0, $a0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ae0) {
            ctx->pc = 0x783AD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783ad0;
        }
    }
    ctx->pc = 0x783AE8u;
    // 0x783ae8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x783AE8u;
    {
        const bool branch_taken_0x783ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783AE8u;
        // 0x783aec: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ae8) {
            ctx->pc = 0x783B08u;
            goto label_783b08;
        }
    }
    ctx->pc = 0x783AF0u;
label_783af0:
    // 0x783af0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x783af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783af4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x783af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x783af8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x783af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x783afc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x783afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x783b00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x783B00u;
    {
        const bool branch_taken_0x783b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B00u;
        // 0x783b04: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783b00) {
            ctx->pc = 0x783B28u;
            goto label_783b28;
        }
    }
    ctx->pc = 0x783B08u;
label_783b08:
    // 0x783b08: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x783b08u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x783b0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x783b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x783b10: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x783b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x783b14: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x783b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783b18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x783b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x783b1c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x783b1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x783b20: 0x21823  negu        $v1, $v0
    ctx->pc = 0x783b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x783b24: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x783b24u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_783b28:
    // 0x783b28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x783b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x783b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x783B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783B2Cu;
        // 0x783b30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783B34u;
    // 0x783b34: 0x0  nop
    ctx->pc = 0x783b34u;
    // NOP
}
