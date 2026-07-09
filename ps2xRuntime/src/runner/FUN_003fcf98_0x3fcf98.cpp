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

// Function: FUN_003fcf98
// Address: 0x3fcf98 - 0x3fd060
void FUN_003fcf98_0x3fcf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fcf98_0x3fcf98");
#endif

    switch (ctx->pc) {
        case 0x3fcfbcu: goto label_3fcfbc;
        case 0x3fd008u: goto label_3fd008;
        case 0x3fd030u: goto label_3fd030;
        case 0x3fd050u: goto label_3fd050;
        default: break;
    }

    ctx->pc = 0x3fcf98u;

    // 0x3fcf98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fcf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fcf9c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fcf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fcfa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fcfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fcfa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fcfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fcfa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fcfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcfac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fcfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fcfb0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3fcfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fcfb4: 0xc0fe318  jal         func_3F8C60
    ctx->pc = 0x3FCFB4u;
    SET_GPR_U32(ctx, 31, 0x3FCFBCu);
    ctx->pc = 0x3FCFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCFB4u;
    // 0x3fcfb8: 0x8c454e4c  lw          $a1, 0x4E4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8C60u, 0x3FCFB4u, 0x3FCFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCFBCu;
label_3fcfbc:
    // 0x3fcfbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3fcfbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcfc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fcfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fcfc4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3FCFC4u;
    {
        const bool branch_taken_0x3fcfc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FCFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCFC4u;
        // 0x3fcfc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcfc4) {
            ctx->pc = 0x3FD050u;
            goto label_3fd050;
        }
    }
    ctx->pc = 0x3FCFCCu;
    // 0x3fcfcc: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FCFCCu;
    {
        const bool branch_taken_0x3fcfcc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x3FCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCFCCu;
        // 0x3fcfd0: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcfcc) {
            ctx->pc = 0x3FCFE4u;
            goto label_3fcfe4;
        }
    }
    ctx->pc = 0x3FCFD4u;
    // 0x3fcfd4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3FCFD4u;
    {
        const bool branch_taken_0x3fcfd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCFD4u;
        // 0x3fcfd8: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcfd4) {
            ctx->pc = 0x3FD040u;
            goto label_3fd040;
        }
    }
    ctx->pc = 0x3FCFDCu;
    // 0x3fcfdc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3FCFDCu;
    {
        const bool branch_taken_0x3fcfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCFDCu;
        // 0x3fcfe0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcfdc) {
            ctx->pc = 0x3FD018u;
            goto label_3fd018;
        }
    }
    ctx->pc = 0x3FCFE4u;
label_3fcfe4:
    // 0x3fcfe4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3FCFE4u;
    {
        const bool branch_taken_0x3fcfe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCFE4u;
        // 0x3fcfe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcfe4) {
            ctx->pc = 0x3FD010u;
            goto label_3fd010;
        }
    }
    ctx->pc = 0x3FCFECu;
    // 0x3fcfec: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FCFECu;
    {
        const bool branch_taken_0x3fcfec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FCFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCFECu;
        // 0x3fcff0: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcfec) {
            ctx->pc = 0x3FD014u;
            goto label_3fd014;
        }
    }
    ctx->pc = 0x3FCFF4u;
    // 0x3fcff4: 0x3406cd2c  ori         $a2, $zero, 0xCD2C
    ctx->pc = 0x3fcff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52524);
    // 0x3fcff8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3fcff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fcffc: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x3fcffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x3fd000: 0xc0fe348  jal         func_3F8D20
    ctx->pc = 0x3FD000u;
    SET_GPR_U32(ctx, 31, 0x3FD008u);
    ctx->pc = 0x3FD004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD000u;
    // 0x3fd004: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8D20u, 0x3FD000u, 0x3FD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD008u;
label_3fd008:
    // 0x3fd008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FD008u;
    {
        const bool branch_taken_0x3fd008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD008u;
        // 0x3fd00c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd008) {
            ctx->pc = 0x3FD014u;
            goto label_3fd014;
        }
    }
    ctx->pc = 0x3FD010u;
label_3fd010:
    // 0x3fd010: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fd010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fd014:
    // 0x3fd014: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3fd014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3fd018:
    // 0x3fd018: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fd018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fd01c: 0x8c444ebc  lw          $a0, 0x4EBC($v0)
    ctx->pc = 0x3fd01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20156)));
    // 0x3fd020: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FD020u;
    {
        const bool branch_taken_0x3fd020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3FD024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD020u;
        // 0x3fd024: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd020) {
            ctx->pc = 0x3FD038u;
            goto label_3fd038;
        }
    }
    ctx->pc = 0x3FD028u;
    // 0x3fd028: 0xc0ff31a  jal         func_3FCC68
    ctx->pc = 0x3FD028u;
    SET_GPR_U32(ctx, 31, 0x3FD030u);
    ctx->pc = 0x3FD02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD028u;
    // 0x3fd02c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCC68u, 0x3FD028u, 0x3FD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD030u;
label_3fd030:
    // 0x3fd030: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3FD030u;
    {
        const bool branch_taken_0x3fd030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD030u;
        // 0x3fd034: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd030) {
            ctx->pc = 0x3FD054u;
            goto label_3fd054;
        }
    }
    ctx->pc = 0x3FD038u;
label_3fd038:
    // 0x3fd038: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FD038u;
    {
        const bool branch_taken_0x3fd038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3fd038) {
            ctx->pc = 0x3FD048u;
            goto label_3fd048;
        }
    }
    ctx->pc = 0x3FD040u;
label_3fd040:
    // 0x3fd040: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FD040u;
    {
        const bool branch_taken_0x3fd040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD040u;
        // 0x3fd044: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd040) {
            ctx->pc = 0x3FD050u;
            goto label_3fd050;
        }
    }
    ctx->pc = 0x3FD048u;
label_3fd048:
    // 0x3fd048: 0xc0ff376  jal         func_3FCDD8
    ctx->pc = 0x3FD048u;
    SET_GPR_U32(ctx, 31, 0x3FD050u);
    ctx->pc = 0x3FD04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD048u;
    // 0x3fd04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCDD8u, 0x3FD048u, 0x3FD050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD050u;
label_3fd050:
    // 0x3fd050: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fd050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fd054:
    // 0x3fd054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fd058: 0x3e00008  jr          $ra
    ctx->pc = 0x3FD058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD058u;
        // 0x3fd05c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD060u;
}
