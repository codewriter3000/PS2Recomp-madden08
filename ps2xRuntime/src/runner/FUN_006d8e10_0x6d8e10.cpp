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

// Function: FUN_006d8e10
// Address: 0x6d8e10 - 0x6d9450
void FUN_006d8e10_0x6d8e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8e10_0x6d8e10");
#endif

    switch (ctx->pc) {
        case 0x6d8e68u: goto label_6d8e68;
        case 0x6d8e70u: goto label_6d8e70;
        case 0x6d8e90u: goto label_6d8e90;
        case 0x6d8ea8u: goto label_6d8ea8;
        case 0x6d8eccu: goto label_6d8ecc;
        case 0x6d8f00u: goto label_6d8f00;
        case 0x6d8f30u: goto label_6d8f30;
        case 0x6d8f4cu: goto label_6d8f4c;
        case 0x6d8f60u: goto label_6d8f60;
        case 0x6d8f74u: goto label_6d8f74;
        case 0x6d8f88u: goto label_6d8f88;
        case 0x6d8f9cu: goto label_6d8f9c;
        case 0x6d8fb0u: goto label_6d8fb0;
        case 0x6d8fc4u: goto label_6d8fc4;
        case 0x6d8fe8u: goto label_6d8fe8;
        case 0x6d8ffcu: goto label_6d8ffc;
        case 0x6d9018u: goto label_6d9018;
        case 0x6d9030u: goto label_6d9030;
        case 0x6d903cu: goto label_6d903c;
        case 0x6d9064u: goto label_6d9064;
        case 0x6d907cu: goto label_6d907c;
        case 0x6d9088u: goto label_6d9088;
        case 0x6d90a4u: goto label_6d90a4;
        case 0x6d90e8u: goto label_6d90e8;
        case 0x6d90f8u: goto label_6d90f8;
        case 0x6d9124u: goto label_6d9124;
        case 0x6d9140u: goto label_6d9140;
        case 0x6d9168u: goto label_6d9168;
        case 0x6d9194u: goto label_6d9194;
        case 0x6d91b0u: goto label_6d91b0;
        case 0x6d91f8u: goto label_6d91f8;
        case 0x6d9238u: goto label_6d9238;
        case 0x6d9260u: goto label_6d9260;
        case 0x6d92a8u: goto label_6d92a8;
        case 0x6d92d0u: goto label_6d92d0;
        case 0x6d9308u: goto label_6d9308;
        case 0x6d9320u: goto label_6d9320;
        case 0x6d933cu: goto label_6d933c;
        case 0x6d93c0u: goto label_6d93c0;
        case 0x6d93f0u: goto label_6d93f0;
        case 0x6d9408u: goto label_6d9408;
        default: break;
    }

    ctx->pc = 0x6d8e10u;

    // 0x6d8e10: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x6d8e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x6d8e14: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x6d8e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x6d8e18: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x6d8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x6d8e1c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x6d8e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x6d8e20: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x6d8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x6d8e24: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x6d8e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x6d8e28: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x6d8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x6d8e2c: 0x2413fffe  addiu       $s3, $zero, -0x2
    ctx->pc = 0x6d8e2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x6d8e30: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x6d8e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x6d8e34: 0x2414fffd  addiu       $s4, $zero, -0x3
    ctx->pc = 0x6d8e34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x6d8e38: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x6d8e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x6d8e3c: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x6d8e3cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x6d8e40: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x6d8e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x6d8e44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d8e44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8e48: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x6d8e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x6d8e4c: 0x3c17008f  lui         $s7, 0x8F
    ctx->pc = 0x6d8e4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)143 << 16));
    // 0x6d8e50: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x6d8e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x6d8e54: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6d8e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6d8e58: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6d8e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6d8e5c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6d8e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6d8e60: 0xc126888  jal         func_49A220
    ctx->pc = 0x6D8E60u;
    SET_GPR_U32(ctx, 31, 0x6D8E68u);
    ctx->pc = 0x6D8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8E60u;
    // 0x6d8e64: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6D8E60u, 0x6D8E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8E68u;
label_6d8e68:
    // 0x6d8e68: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6D8E68u;
    SET_GPR_U32(ctx, 31, 0x6D8E70u);
    ctx->pc = 0x6D8E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8E68u;
    // 0x6d8e6c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6D8E68u, 0x6D8E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8E70u;
label_6d8e70:
    // 0x6d8e70: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x6d8e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d8e74: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6d8e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6d8e78: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x6d8e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x6d8e7c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x6d8e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8e80: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x6d8e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6d8e84: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6d8e84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d8e88: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x6d8e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x6d8e8c: 0x8fb10094  lw          $s1, 0x94($sp)
    ctx->pc = 0x6d8e8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_6d8e90:
    // 0x6d8e90: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x6d8e90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d8e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8e98: 0x26e5b200  addiu       $a1, $s7, -0x4E00
    ctx->pc = 0x6d8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947328));
    // 0x6d8e9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d8e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8ea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8EA0u;
    SET_GPR_U32(ctx, 31, 0x6D8EA8u);
    ctx->pc = 0x6D8EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8EA0u;
    // 0x6d8ea4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8EA0u, 0x6D8EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8EA8u;
label_6d8ea8:
    // 0x6d8ea8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6d8ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d8eac: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x6d8eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x6d8eb0: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x6d8eb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6d8eb4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D8EB4u;
    {
        const bool branch_taken_0x6d8eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8EB4u;
        // 0x6d8eb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8eb4) {
            ctx->pc = 0x6D8ED8u;
            goto label_6d8ed8;
        }
    }
    ctx->pc = 0x6D8EBCu;
    // 0x6d8ebc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6d8ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d8ec0: 0x26a5b248  addiu       $a1, $s5, -0x4DB8
    ctx->pc = 0x6d8ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947400));
    // 0x6d8ec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8EC4u;
    SET_GPR_U32(ctx, 31, 0x6D8ECCu);
    ctx->pc = 0x6D8EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8EC4u;
    // 0x6d8ec8: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8EC4u, 0x6D8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8ECCu;
label_6d8ecc:
    // 0x6d8ecc: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6D8ECCu;
    {
        const bool branch_taken_0x6d8ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d8ecc) {
            ctx->pc = 0x6D8ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8ECCu;
            // 0x6d8ed0: 0xae330000  sw          $s3, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8ED8u;
            goto label_6d8ed8;
        }
    }
    ctx->pc = 0x6D8ED4u;
    // 0x6d8ed4: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x6d8ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
label_6d8ed8:
    // 0x6d8ed8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d8ed8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6d8edc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6d8edcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6d8ee0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6d8ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6d8ee4: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d8ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d8ee8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6D8EE8u;
    {
        const bool branch_taken_0x6d8ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D8EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8EE8u;
        // 0x6d8eec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8ee8) {
            ctx->pc = 0x6D8E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d8e90;
        }
    }
    ctx->pc = 0x6D8EF0u;
    // 0x6d8ef0: 0x8fb20094  lw          $s2, 0x94($sp)
    ctx->pc = 0x6d8ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6d8ef4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d8ef4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8ef8: 0x8fb00088  lw          $s0, 0x88($sp)
    ctx->pc = 0x6d8ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d8efc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x6d8efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6d8f00:
    // 0x6d8f00: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6d8f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6d8f04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d8f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d8f08: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x6d8f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6d8f0c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6d8f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d8f10: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x6d8f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x6d8f14: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6d8f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d8f18: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x6d8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x6d8f1c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d8f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d8f20: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D8F20u;
    {
        const bool branch_taken_0x6d8f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d8f20) {
            ctx->pc = 0x6D8F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8F20u;
            // 0x6d8f24: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8F34u;
            goto label_6d8f34;
        }
    }
    ctx->pc = 0x6D8F28u;
    // 0x6d8f28: 0xc1b5f6c  jal         func_6D7DB0
    ctx->pc = 0x6D8F28u;
    SET_GPR_U32(ctx, 31, 0x6D8F30u);
    ctx->pc = 0x6D8F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8F28u;
    // 0x6d8f2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7DB0u, 0x6D8F28u, 0x6D8F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8F30u;
label_6d8f30:
    // 0x6d8f30: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d8f30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6d8f34:
    // 0x6d8f34: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6d8f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6d8f38: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d8f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d8f3c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6D8F3Cu;
    {
        const bool branch_taken_0x6d8f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8F3Cu;
        // 0x6d8f40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8f3c) {
            ctx->pc = 0x6D8F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d8f00;
        }
    }
    ctx->pc = 0x6D8F44u;
    // 0x6d8f44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8F44u;
    SET_GPR_U32(ctx, 31, 0x6D8F4Cu);
    ctx->pc = 0x6D8F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8F44u;
    // 0x6d8f48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8F44u, 0x6D8F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8F4Cu;
label_6d8f4c:
    // 0x6d8f4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6d8f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d8f50: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6D8F50u;
    {
        const bool branch_taken_0x6d8f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d8f50) {
            ctx->pc = 0x6D8F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8F50u;
            // 0x6d8f54: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8FD4u;
            goto label_6d8fd4;
        }
    }
    ctx->pc = 0x6D8F58u;
    // 0x6d8f58: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8F58u;
    SET_GPR_U32(ctx, 31, 0x6D8F60u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8F58u, 0x6D8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8F60u;
label_6d8f60:
    // 0x6d8f60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6d8f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d8f64: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x6D8F64u;
    {
        const bool branch_taken_0x6d8f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d8f64) {
            ctx->pc = 0x6D8F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8F64u;
            // 0x6d8f68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8FD4u;
            goto label_6d8fd4;
        }
    }
    ctx->pc = 0x6D8F6Cu;
    // 0x6d8f6c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8F6Cu;
    SET_GPR_U32(ctx, 31, 0x6D8F74u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8F6Cu, 0x6D8F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8F74u;
label_6d8f74:
    // 0x6d8f74: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6d8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d8f78: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6D8F78u;
    {
        const bool branch_taken_0x6d8f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d8f78) {
            ctx->pc = 0x6D8F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8F78u;
            // 0x6d8f7c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8FD4u;
            goto label_6d8fd4;
        }
    }
    ctx->pc = 0x6D8F80u;
    // 0x6d8f80: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8F80u;
    SET_GPR_U32(ctx, 31, 0x6D8F88u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8F80u, 0x6D8F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8F88u;
label_6d8f88:
    // 0x6d8f88: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6d8f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6d8f8c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D8F8Cu;
    {
        const bool branch_taken_0x6d8f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d8f8c) {
            ctx->pc = 0x6D8F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8F8Cu;
            // 0x6d8f90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8FD4u;
            goto label_6d8fd4;
        }
    }
    ctx->pc = 0x6D8F94u;
    // 0x6d8f94: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8F94u;
    SET_GPR_U32(ctx, 31, 0x6D8F9Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8F94u, 0x6D8F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8F9Cu;
label_6d8f9c:
    // 0x6d8f9c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d8f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d8fa0: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6D8FA0u;
    {
        const bool branch_taken_0x6d8fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d8fa0) {
            ctx->pc = 0x6D8FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8FA0u;
            // 0x6d8fa4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8FD4u;
            goto label_6d8fd4;
        }
    }
    ctx->pc = 0x6D8FA8u;
    // 0x6d8fa8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8FA8u;
    SET_GPR_U32(ctx, 31, 0x6D8FB0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8FA8u, 0x6D8FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8FB0u;
label_6d8fb0:
    // 0x6d8fb0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6d8fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6d8fb4: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D8FB4u;
    {
        const bool branch_taken_0x6d8fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6d8fb4) {
            ctx->pc = 0x6D8FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8FB4u;
            // 0x6d8fb8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8FD4u;
            goto label_6d8fd4;
        }
    }
    ctx->pc = 0x6D8FBCu;
    // 0x6d8fbc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8FBCu;
    SET_GPR_U32(ctx, 31, 0x6D8FC4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8FBCu, 0x6D8FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8FC4u;
label_6d8fc4:
    // 0x6d8fc4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6d8fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6d8fc8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D8FC8u;
    {
        const bool branch_taken_0x6d8fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D8FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8FC8u;
        // 0x6d8fcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8fc8) {
            ctx->pc = 0x6D8FD8u;
            goto label_6d8fd8;
        }
    }
    ctx->pc = 0x6D8FD0u;
    // 0x6d8fd0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6d8fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d8fd4:
    // 0x6d8fd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d8fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d8fd8:
    // 0x6d8fd8: 0x16020033  bne         $s0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6D8FD8u;
    {
        const bool branch_taken_0x6d8fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D8FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8FD8u;
        // 0x6d8fdc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8fd8) {
            ctx->pc = 0x6D90A8u;
            goto label_6d90a8;
        }
    }
    ctx->pc = 0x6D8FE0u;
    // 0x6d8fe0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8FE0u;
    SET_GPR_U32(ctx, 31, 0x6D8FE8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8FE0u, 0x6D8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8FE8u;
label_6d8fe8:
    // 0x6d8fe8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d8fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d8fec: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x6D8FECu;
    {
        const bool branch_taken_0x6d8fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D8FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8FECu;
        // 0x6d8ff0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8fec) {
            ctx->pc = 0x6D90A8u;
            goto label_6d90a8;
        }
    }
    ctx->pc = 0x6D8FF4u;
    // 0x6d8ff4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6D8FF4u;
    SET_GPR_U32(ctx, 31, 0x6D8FFCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6D8FF4u, 0x6D8FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8FFCu;
label_6d8ffc:
    // 0x6d8ffc: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6d8ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6d9000: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x6D9000u;
    {
        const bool branch_taken_0x6d9000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9000u;
        // 0x6d9004: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9000) {
            ctx->pc = 0x6D90A4u;
            goto label_6d90a4;
        }
    }
    ctx->pc = 0x6D9008u;
    // 0x6d9008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d9008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d900c: 0x24a5b280  addiu       $a1, $a1, -0x4D80
    ctx->pc = 0x6d900cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947456));
    // 0x6d9010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D9010u;
    SET_GPR_U32(ctx, 31, 0x6D9018u);
    ctx->pc = 0x6D9014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9010u;
    // 0x6d9014: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D9010u, 0x6D9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9018u;
label_6d9018:
    // 0x6d9018: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x6d9018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6d901c: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x6d901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6d9020: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6D9020u;
    {
        const bool branch_taken_0x6d9020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9020u;
        // 0x6d9024: 0x2411fffe  addiu       $s1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9020) {
            ctx->pc = 0x6D904Cu;
            goto label_6d904c;
        }
    }
    ctx->pc = 0x6D9028u;
    // 0x6d9028: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6D9028u;
    SET_GPR_U32(ctx, 31, 0x6D9030u);
    ctx->pc = 0x6D902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9028u;
    // 0x6d902c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6D9028u, 0x6D9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9030u;
label_6d9030:
    // 0x6d9030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d9030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9034: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6D9034u;
    SET_GPR_U32(ctx, 31, 0x6D903Cu);
    ctx->pc = 0x6D9038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9034u;
    // 0x6d9038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6D9034u, 0x6D903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D903Cu;
label_6d903c:
    // 0x6d903c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6d903cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6d9040: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6D9040u;
    {
        const bool branch_taken_0x6d9040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D9044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9040u;
        // 0x6d9044: 0x8fb10010  lw          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9040) {
            ctx->pc = 0x6D904Cu;
            goto label_6d904c;
        }
    }
    ctx->pc = 0x6D9048u;
    // 0x6d9048: 0x8fb10014  lw          $s1, 0x14($sp)
    ctx->pc = 0x6d9048u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6d904c:
    // 0x6d904c: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x6d904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x6d9050: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d9050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d9054: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6D9054u;
    {
        const bool branch_taken_0x6d9054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9054u;
        // 0x6d9058: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9054) {
            ctx->pc = 0x6D90A8u;
            goto label_6d90a8;
        }
    }
    ctx->pc = 0x6D905Cu;
    // 0x6d905c: 0xc1b633a  jal         func_6D8CE8
    ctx->pc = 0x6D905Cu;
    SET_GPR_U32(ctx, 31, 0x6D9064u);
    ctx->pc = 0x6D9060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D905Cu;
    // 0x6d9060: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8CE8u, 0x6D905Cu, 0x6D9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9064u;
label_6d9064:
    // 0x6d9064: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d9064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d9068: 0x3c065753  lui         $a2, 0x5753
    ctx->pc = 0x6d9068u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22355 << 16));
    // 0x6d906c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d906cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d9070: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d9070u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d9074: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6D9074u;
    SET_GPR_U32(ctx, 31, 0x6D907Cu);
    ctx->pc = 0x6D9078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9074u;
    // 0x6d9078: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6D9074u, 0x6D907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D907Cu;
label_6d907c:
    // 0x6d907c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d907cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9080: 0xc1b633a  jal         func_6D8CE8
    ctx->pc = 0x6D9080u;
    SET_GPR_U32(ctx, 31, 0x6D9088u);
    ctx->pc = 0x6D9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9080u;
    // 0x6d9084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8CE8u, 0x6D9080u, 0x6D9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9088u;
label_6d9088:
    // 0x6d9088: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d9088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d908c: 0x3c065753  lui         $a2, 0x5753
    ctx->pc = 0x6d908cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22355 << 16));
    // 0x6d9090: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d9090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9094: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x6d9094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6d9098: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d9098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d909c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D909Cu;
    SET_GPR_U32(ctx, 31, 0x6D90A4u);
    ctx->pc = 0x6D90A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D909Cu;
    // 0x6d90a0: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D909Cu, 0x6D90A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D90A4u;
label_6d90a4:
    // 0x6d90a4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6d90a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6d90a8:
    // 0x6d90a8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x6d90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6d90ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d90acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d90b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D90B0u;
    {
        const bool branch_taken_0x6d90b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D90B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D90B0u;
        // 0x6d90b4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d90b0) {
            ctx->pc = 0x6D90C8u;
            goto label_6d90c8;
        }
    }
    ctx->pc = 0x6D90B8u;
    // 0x6d90b8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x6d90b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6d90bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d90bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d90c0: 0x144000d8  bnez        $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x6D90C0u;
    {
        const bool branch_taken_0x6d90c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D90C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D90C0u;
        // 0x6d90c4: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d90c0) {
            ctx->pc = 0x6D9424u;
            goto label_6d9424;
        }
    }
    ctx->pc = 0x6D90C8u;
label_6d90c8:
    // 0x6d90c8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6d90c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6d90cc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6d90ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6d90d0: 0x8c43cec0  lw          $v1, -0x3140($v0)
    ctx->pc = 0x6d90d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86CEC0u));
    // 0x6d90d4: 0x10640043  beq         $v1, $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6D90D4u;
    {
        const bool branch_taken_0x6d90d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6D90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D90D4u;
        // 0x6d90d8: 0x2457cec0  addiu       $s7, $v0, -0x3140 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d90d4) {
            ctx->pc = 0x6D91E4u;
            goto label_6d91e4;
        }
    }
    ctx->pc = 0x6D90DCu;
    // 0x6d90dc: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x6d90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6d90e0: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x6d90e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x6d90e4: 0x26e30010  addiu       $v1, $s7, 0x10
    ctx->pc = 0x6d90e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_6d90e8:
    // 0x6d90e8: 0x8fb1008c  lw          $s1, 0x8C($sp)
    ctx->pc = 0x6d90e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6d90ec: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x6d90ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x6d90f0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d90f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d90f4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6d90f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6d90f8:
    // 0x6d90f8: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6d90f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6d90fc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6d90fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d9100: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d9100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d9104: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x6d9104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x6d9108: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6d9108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6d910c: 0x8ee50004  lw          $a1, 0x4($s7)
    ctx->pc = 0x6d910cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x6d9110: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6d9110u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d9114: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d9114u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6d9118: 0x8ee60008  lw          $a2, 0x8($s7)
    ctx->pc = 0x6d9118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x6d911c: 0xc1b5e70  jal         func_6D79C0
    ctx->pc = 0x6D911Cu;
    SET_GPR_U32(ctx, 31, 0x6D9124u);
    ctx->pc = 0x6D9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D911Cu;
    // 0x6d9120: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D79C0u, 0x6D911Cu, 0x6D9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9124u;
label_6d9124:
    // 0x6d9124: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6d9124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6d9128: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d9128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d912c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6D912Cu;
    {
        const bool branch_taken_0x6d912c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D9130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D912Cu;
        // 0x6d9130: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d912c) {
            ctx->pc = 0x6D90F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d90f8;
        }
    }
    ctx->pc = 0x6D9134u;
    // 0x6d9134: 0x8fb50088  lw          $s5, 0x88($sp)
    ctx->pc = 0x6d9134u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d9138: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d9138u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d913c: 0x8fb40094  lw          $s4, 0x94($sp)
    ctx->pc = 0x6d913cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_6d9140:
    // 0x6d9140: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x6d9140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6d9144: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x6d9144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6d9148: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d9148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d914c: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x6D914Cu;
    {
        const bool branch_taken_0x6d914c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d914c) {
            ctx->pc = 0x6D9150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D914Cu;
            // 0x6d9150: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D91C0u;
            goto label_6d91c0;
        }
    }
    ctx->pc = 0x6D9154u;
    // 0x6d9154: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6d9154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9158: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x6d9158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d915c: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x6d915cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9160: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x6d9160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6d9164: 0x0  nop
    ctx->pc = 0x6d9164u;
    // NOP
label_6d9168:
    // 0x6d9168: 0x2d28026  xor         $s0, $s6, $s2
    ctx->pc = 0x6d9168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 18));
    // 0x6d916c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6d916cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d9170: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x6d9170u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6d9174: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x6d9174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6d9178: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6d9178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6d917c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x6d917cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6d9180: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d9180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9184: 0x8ee7000c  lw          $a3, 0xC($s7)
    ctx->pc = 0x6d9184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x6d9188: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6d9188u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6d918c: 0xc1b5f86  jal         func_6D7E18
    ctx->pc = 0x6D918Cu;
    SET_GPR_U32(ctx, 31, 0x6D9194u);
    ctx->pc = 0x6D9190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D918Cu;
    // 0x6d9190: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7E18u, 0x6D918Cu, 0x6D9194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9194u;
label_6d9194:
    // 0x6d9194: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x6d9194u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d9198: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6d9198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6d919c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6d919cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6d91a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d91a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d91a4: 0x8ee7000c  lw          $a3, 0xC($s7)
    ctx->pc = 0x6d91a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x6d91a8: 0xc1b5f86  jal         func_6D7E18
    ctx->pc = 0x6D91A8u;
    SET_GPR_U32(ctx, 31, 0x6D91B0u);
    ctx->pc = 0x6D91ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D91A8u;
    // 0x6d91ac: 0x34a5fffc  ori         $a1, $a1, 0xFFFC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7E18u, 0x6D91A8u, 0x6D91B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D91B0u;
label_6d91b0:
    // 0x6d91b0: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x6d91b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d91b4: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6D91B4u;
    {
        const bool branch_taken_0x6d91b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D91B4u;
        // 0x6d91b8: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d91b4) {
            ctx->pc = 0x6D9168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d9168;
        }
    }
    ctx->pc = 0x6D91BCu;
    // 0x6d91bc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d91bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6d91c0:
    // 0x6d91c0: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x6d91c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x6d91c4: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d91c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d91c8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x6D91C8u;
    {
        const bool branch_taken_0x6d91c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D91CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D91C8u;
        // 0x6d91cc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d91c8) {
            ctx->pc = 0x6D9140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d9140;
        }
    }
    ctx->pc = 0x6D91D0u;
    // 0x6d91d0: 0x8fb70090  lw          $s7, 0x90($sp)
    ctx->pc = 0x6d91d0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d91d4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6d91d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6d91d8: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x6d91d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x6d91dc: 0x1443ffc2  bne         $v0, $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x6D91DCu;
    {
        const bool branch_taken_0x6d91dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D91DCu;
        // 0x6d91e0: 0x26e30010  addiu       $v1, $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d91dc) {
            ctx->pc = 0x6D90E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d90e8;
        }
    }
    ctx->pc = 0x6D91E4u;
label_6d91e4:
    // 0x6d91e4: 0x8fb30088  lw          $s3, 0x88($sp)
    ctx->pc = 0x6d91e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d91e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d91e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d91ec: 0x8fb10094  lw          $s1, 0x94($sp)
    ctx->pc = 0x6d91ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6d91f0: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x6d91f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d91f4: 0x0  nop
    ctx->pc = 0x6d91f4u;
    // NOP
label_6d91f8:
    // 0x6d91f8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x6d91f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d91fc: 0x24e20003  addiu       $v0, $a3, 0x3
    ctx->pc = 0x6d91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x6d9200: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d9200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d9204: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x6D9204u;
    {
        const bool branch_taken_0x6d9204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d9204) {
            ctx->pc = 0x6D9208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D9204u;
            // 0x6d9208: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D9264u;
            goto label_6d9264;
        }
    }
    ctx->pc = 0x6D920Cu;
    // 0x6d920c: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6d920cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6d9210: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x6d9210u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6d9214: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d9214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d9218: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x6d9218u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d921c: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x6d921cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6d9220: 0x3c047377  lui         $a0, 0x7377
    ctx->pc = 0x6d9220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29559 << 16));
    // 0x6d9224: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x6d9224u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d9228: 0x34845355  ori         $a0, $a0, 0x5355
    ctx->pc = 0x6d9228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21333);
    // 0x6d922c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6d922cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d9230: 0xc1b5f0a  jal         func_6D7C28
    ctx->pc = 0x6D9230u;
    SET_GPR_U32(ctx, 31, 0x6D9238u);
    ctx->pc = 0x6D9234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9230u;
    // 0x6d9234: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7C28u, 0x6D9230u, 0x6D9238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9238u;
label_6d9238:
    // 0x6d9238: 0x3c047377  lui         $a0, 0x7377
    ctx->pc = 0x6d9238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29559 << 16));
    // 0x6d923c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6d923cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6d9240: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x6d9240u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d9244: 0x34845355  ori         $a0, $a0, 0x5355
    ctx->pc = 0x6d9244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21333);
    // 0x6d9248: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x6d9248u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d924c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6d924cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d9250: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x6d9250u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d9254: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x6d9254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d9258: 0xc1b5f0a  jal         func_6D7C28
    ctx->pc = 0x6D9258u;
    SET_GPR_U32(ctx, 31, 0x6D9260u);
    ctx->pc = 0x6D925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9258u;
    // 0x6d925c: 0x3508fffc  ori         $t0, $t0, 0xFFFC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65532);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7C28u, 0x6D9258u, 0x6D9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9260u;
label_6d9260:
    // 0x6d9260: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d9260u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6d9264:
    // 0x6d9264: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x6d9264u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x6d9268: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6d9268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6d926c: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d926cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d9270: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x6D9270u;
    {
        const bool branch_taken_0x6d9270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9270u;
        // 0x6d9274: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9270) {
            ctx->pc = 0x6D91F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d91f8;
        }
    }
    ctx->pc = 0x6D9278u;
    // 0x6d9278: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x6d9278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6d927c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d927cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9280: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x6d9280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d9284: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x6d9284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x6d9288: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x6d9288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x6d928c: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x6d928cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d9290: 0xafbd009c  sw          $sp, 0x9C($sp)
    ctx->pc = 0x6d9290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 29));
    // 0x6d9294: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x6d9294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x6d9298: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x6d9298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x6d929c: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x6d929cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x6d92a0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x6d92a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x6d92a4: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x6d92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_6d92a8:
    // 0x6d92a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6d92a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d92ac: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x6d92acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x6d92b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d92b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d92b4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6D92B4u;
    {
        const bool branch_taken_0x6d92b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D92B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D92B4u;
        // 0x6d92b8: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d92b4) {
            ctx->pc = 0x6D934Cu;
            goto label_6d934c;
        }
    }
    ctx->pc = 0x6D92BCu;
    // 0x6d92bc: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x6d92bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6d92c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6d92c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d92c4: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x6d92c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d92c8: 0xc1b5dec  jal         func_6D77B0
    ctx->pc = 0x6D92C8u;
    SET_GPR_U32(ctx, 31, 0x6D92D0u);
    ctx->pc = 0x6D92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D92C8u;
    // 0x6d92cc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D77B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D77B0u, 0x6D92C8u, 0x6D92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D92D0u;
label_6d92d0:
    // 0x6d92d0: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6d92d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6d92d4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x6d92d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6d92d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d92d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d92dc: 0x8fbe009c  lw          $fp, 0x9C($sp)
    ctx->pc = 0x6d92dcu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x6d92e0: 0x3a2a821  addu        $s5, $sp, $v0
    ctx->pc = 0x6d92e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6d92e4: 0x8fb40098  lw          $s4, 0x98($sp)
    ctx->pc = 0x6d92e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6d92e8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6d92e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d92ec: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x6d92ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d92f0: 0x8fb300ac  lw          $s3, 0xAC($sp)
    ctx->pc = 0x6d92f0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x6d92f4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6d92f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d92f8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6d92f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6d92fc: 0x2471d290  addiu       $s1, $v1, -0x2D70
    ctx->pc = 0x6d92fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955664));
    // 0x6d9300: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6d9300u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x86D290u));
    // 0x6d9304: 0x0  nop
    ctx->pc = 0x6d9304u;
    // NOP
label_6d9308:
    // 0x6d9308: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6d9308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6d930c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x6d930cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6d9310: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x6d9310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6d9314: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x6d9314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x6d9318: 0xc1b5e70  jal         func_6D79C0
    ctx->pc = 0x6D9318u;
    SET_GPR_U32(ctx, 31, 0x6D9320u);
    ctx->pc = 0x6D931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9318u;
    // 0x6d931c: 0x8ea80000  lw          $t0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D79C0u, 0x6D9318u, 0x6D9320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9320u;
label_6d9320:
    // 0x6d9320: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6d9320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6d9324: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d9324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9328: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6d9328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d932c: 0x2f32821  addu        $a1, $s7, $s3
    ctx->pc = 0x6d932cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x6d9330: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x6d9330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6d9334: 0xc1b5fba  jal         func_6D7EE8
    ctx->pc = 0x6D9334u;
    SET_GPR_U32(ctx, 31, 0x6D933Cu);
    ctx->pc = 0x6D9338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9334u;
    // 0x6d9338: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7EE8u, 0x6D9334u, 0x6D933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D933Cu;
label_6d933c:
    // 0x6d933c: 0x2e42000e  sltiu       $v0, $s2, 0xE
    ctx->pc = 0x6d933cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6d9340: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x6D9340u;
    {
        const bool branch_taken_0x6d9340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d9340) {
            ctx->pc = 0x6D9344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D9340u;
            // 0x6d9344: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D9308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d9308;
        }
    }
    ctx->pc = 0x6D9348u;
    // 0x6d9348: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x6d9348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_6d934c:
    // 0x6d934c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d934cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6d9350: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x6d9350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x6d9354: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x6d9354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x6d9358: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x6d9358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x6d935c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x6d935cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x6d9360: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6d9360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d9364: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x6d9364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x6d9368: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x6d9368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x6d936c: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x6d936cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6d9370: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x6d9370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x6d9374: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x6d9374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x6d9378: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x6d9378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x6d937c: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x6d937cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x6d9380: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x6d9380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x6d9384: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x6d9384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x6d9388: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x6d9388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x6d938c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x6d938cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d9390: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x6d9390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x6d9394: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x6d9394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x6d9398: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x6d9398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x6d939c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x6d939cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x6d93a0: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d93a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d93a4: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x6D93A4u;
    {
        const bool branch_taken_0x6d93a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D93A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D93A4u;
        // 0x6d93a8: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d93a4) {
            ctx->pc = 0x6D92A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d92a8;
        }
    }
    ctx->pc = 0x6D93ACu;
    // 0x6d93ac: 0x8fb30088  lw          $s3, 0x88($sp)
    ctx->pc = 0x6d93acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6d93b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d93b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d93b4: 0x8fb20094  lw          $s2, 0x94($sp)
    ctx->pc = 0x6d93b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6d93b8: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x6d93b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d93bc: 0x0  nop
    ctx->pc = 0x6d93bcu;
    // NOP
label_6d93c0:
    // 0x6d93c0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6d93c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d93c4: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x6d93c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x6d93c8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d93c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d93cc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6D93CCu;
    {
        const bool branch_taken_0x6d93cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d93cc) {
            ctx->pc = 0x6D93D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D93CCu;
            // 0x6d93d0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D940Cu;
            goto label_6d940c;
        }
    }
    ctx->pc = 0x6D93D4u;
    // 0x6d93d4: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6d93d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6d93d8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6d93d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6d93dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d93dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d93e0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x6d93e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d93e4: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x6d93e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6d93e8: 0xc1b6004  jal         func_6D8010
    ctx->pc = 0x6D93E8u;
    SET_GPR_U32(ctx, 31, 0x6D93F0u);
    ctx->pc = 0x6D93ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D93E8u;
    // 0x6d93ec: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8010u, 0x6D93E8u, 0x6D93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D93F0u;
label_6d93f0:
    // 0x6d93f0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6d93f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6d93f4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6d93f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d93f8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6d93f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d93fc: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x6d93fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
    // 0x6d9400: 0xc1b6004  jal         func_6D8010
    ctx->pc = 0x6D9400u;
    SET_GPR_U32(ctx, 31, 0x6D9408u);
    ctx->pc = 0x6D9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9400u;
    // 0x6d9404: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8010u, 0x6D9400u, 0x6D9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9408u;
label_6d9408:
    // 0x6d9408: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d9408u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6d940c:
    // 0x6d940c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x6d940cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x6d9410: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6d9410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6d9414: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d9414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d9418: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6D9418u;
    {
        const bool branch_taken_0x6d9418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9418u;
        // 0x6d941c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9418) {
            ctx->pc = 0x6D93C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d93c0;
        }
    }
    ctx->pc = 0x6D9420u;
    // 0x6d9420: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x6d9420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_6d9424:
    // 0x6d9424: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x6d9424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6d9428: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x6d9428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6d942c: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x6d942cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6d9430: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x6d9430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6d9434: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x6d9434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6d9438: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x6d9438u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d943c: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x6d943cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6d9440: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x6d9440u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d9444: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x6d9444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d9448: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9448u;
        // 0x6d944c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9450u;
}
