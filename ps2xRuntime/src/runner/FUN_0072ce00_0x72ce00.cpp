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

// Function: FUN_0072ce00
// Address: 0x72ce00 - 0x72ced8
void FUN_0072ce00_0x72ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072ce00_0x72ce00");
#endif

    switch (ctx->pc) {
        case 0x72ce44u: goto label_72ce44;
        default: break;
    }

    ctx->pc = 0x72ce00u;

    // 0x72ce00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72ce04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72ce04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72ce08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72ce08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72ce0c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x72ce0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x72ce10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x72ce10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x72ce14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x72ce14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ce18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72ce18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72ce1c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x72ce1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ce20: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72ce20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72ce24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72ce24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ce28: 0x94880b1e  lhu         $t0, 0xB1E($a0)
    ctx->pc = 0x72ce28u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72ce2c: 0x24a58fc8  addiu       $a1, $a1, -0x7038
    ctx->pc = 0x72ce2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938568));
    // 0x72ce30: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x72ce30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x72ce34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72ce34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ce38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x72ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x72ce3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72CE3Cu;
    SET_GPR_U32(ctx, 31, 0x72CE44u);
    ctx->pc = 0x72CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CE3Cu;
    // 0x72ce40: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72CE3Cu, 0x72CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CE44u;
label_72ce44:
    // 0x72ce44: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72ce44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72ce48: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ce4c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72CE4Cu;
    {
        const bool branch_taken_0x72ce4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CE4Cu;
        // 0x72ce50: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ce4c) {
            ctx->pc = 0x72CE60u;
            goto label_72ce60;
        }
    }
    ctx->pc = 0x72CE54u;
    // 0x72ce54: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x72ce54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x72ce58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CE58u;
    {
        const bool branch_taken_0x72ce58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CE58u;
        // 0x72ce5c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ce58) {
            ctx->pc = 0x72CE64u;
            goto label_72ce64;
        }
    }
    ctx->pc = 0x72CE60u;
label_72ce60:
    // 0x72ce60: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x72ce60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_72ce64:
    // 0x72ce64: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72ce68: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x72ce68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72ce6c: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x72ce6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72ce70: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x72CE70u;
    {
        const bool branch_taken_0x72ce70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CE70u;
        // 0x72ce74: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ce70) {
            ctx->pc = 0x72CE90u;
            goto label_72ce90;
        }
    }
    ctx->pc = 0x72CE78u;
    // 0x72ce78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x72ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x72ce7c: 0x24420d38  addiu       $v0, $v0, 0xD38
    ctx->pc = 0x72ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3384));
    // 0x72ce80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72ce84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72ce88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CE88u;
    {
        const bool branch_taken_0x72ce88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CE88u;
        // 0x72ce8c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ce88) {
            ctx->pc = 0x72CE94u;
            goto label_72ce94;
        }
    }
    ctx->pc = 0x72CE90u;
label_72ce90:
    // 0x72ce90: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x72ce90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_72ce94:
    // 0x72ce94: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x72ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x72ce98: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x72ce98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72ce9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72CE9Cu;
    {
        const bool branch_taken_0x72ce9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CE9Cu;
        // 0x72cea0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ce9c) {
            ctx->pc = 0x72CEBCu;
            goto label_72cebc;
        }
    }
    ctx->pc = 0x72CEA4u;
    // 0x72cea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72cea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72cea8: 0x24420d60  addiu       $v0, $v0, 0xD60
    ctx->pc = 0x72cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3424));
    // 0x72ceac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72ceb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72ceb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72ceb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CEB4u;
    {
        const bool branch_taken_0x72ceb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CEB4u;
        // 0x72ceb8: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ceb4) {
            ctx->pc = 0x72CEC0u;
            goto label_72cec0;
        }
    }
    ctx->pc = 0x72CEBCu;
label_72cebc:
    // 0x72cebc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x72cebcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_72cec0:
    // 0x72cec0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72cec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72cec4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72cec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72cec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x72cec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72cecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72ceccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72ced0: 0x3e00008  jr          $ra
    ctx->pc = 0x72CED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CED0u;
        // 0x72ced4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72CED8u;
}
