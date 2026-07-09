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

// Function: FUN_00641e98
// Address: 0x641e98 - 0x641f40
void FUN_00641e98_0x641e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00641e98_0x641e98");
#endif

    switch (ctx->pc) {
        case 0x641e98u: goto label_641e98;
        case 0x641e9cu: goto label_641e9c;
        case 0x641ea0u: goto label_641ea0;
        case 0x641ea4u: goto label_641ea4;
        case 0x641ea8u: goto label_641ea8;
        case 0x641eacu: goto label_641eac;
        case 0x641eb0u: goto label_641eb0;
        case 0x641eb4u: goto label_641eb4;
        case 0x641eb8u: goto label_641eb8;
        case 0x641ebcu: goto label_641ebc;
        case 0x641ec0u: goto label_641ec0;
        case 0x641ec4u: goto label_641ec4;
        case 0x641ec8u: goto label_641ec8;
        case 0x641eccu: goto label_641ecc;
        case 0x641ed0u: goto label_641ed0;
        case 0x641ed4u: goto label_641ed4;
        case 0x641ed8u: goto label_641ed8;
        case 0x641edcu: goto label_641edc;
        case 0x641ee0u: goto label_641ee0;
        case 0x641ee4u: goto label_641ee4;
        case 0x641ee8u: goto label_641ee8;
        case 0x641eecu: goto label_641eec;
        case 0x641ef0u: goto label_641ef0;
        case 0x641ef4u: goto label_641ef4;
        case 0x641ef8u: goto label_641ef8;
        case 0x641efcu: goto label_641efc;
        case 0x641f00u: goto label_641f00;
        case 0x641f04u: goto label_641f04;
        case 0x641f08u: goto label_641f08;
        case 0x641f0cu: goto label_641f0c;
        case 0x641f10u: goto label_641f10;
        case 0x641f14u: goto label_641f14;
        case 0x641f18u: goto label_641f18;
        case 0x641f1cu: goto label_641f1c;
        case 0x641f20u: goto label_641f20;
        case 0x641f24u: goto label_641f24;
        case 0x641f28u: goto label_641f28;
        case 0x641f2cu: goto label_641f2c;
        case 0x641f30u: goto label_641f30;
        case 0x641f34u: goto label_641f34;
        case 0x641f38u: goto label_641f38;
        case 0x641f3cu: goto label_641f3c;
        default: break;
    }

    ctx->pc = 0x641e98u;

label_641e98:
    // 0x641e98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x641e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_641e9c:
    // 0x641e9c: 0x3c080093  lui         $t0, 0x93
    ctx->pc = 0x641e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)147 << 16));
label_641ea0:
    // 0x641ea0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x641ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_641ea4:
    // 0x641ea4: 0x24037ff3  addiu       $v1, $zero, 0x7FF3
    ctx->pc = 0x641ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
label_641ea8:
    // 0x641ea8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x641ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_641eac:
    // 0x641eac: 0x25021f18  addiu       $v0, $t0, 0x1F18
    ctx->pc = 0x641eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 7960));
label_641eb0:
    // 0x641eb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x641eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_641eb4:
    // 0x641eb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x641eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_641eb8:
    // 0x641eb8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x641eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_641ebc:
    // 0x641ebc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x641ebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_641ec0:
    // 0x641ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x641ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_641ec4:
    // 0x641ec4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x641ec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_641ec8:
    // 0x641ec8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x641ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_641ecc:
    // 0x641ecc: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x641eccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_641ed0:
    // 0x641ed0: 0xad031f18  sw          $v1, 0x1F18($t0)
    ctx->pc = 0x641ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 7960), GPR_U32(ctx, 3));
label_641ed4:
    // 0x641ed4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_641ed8:
    if (ctx->pc == 0x641ED8u) {
        ctx->pc = 0x641ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641ED4u;
        // 0x641ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641EDCu;
        goto label_641edc;
    }
    ctx->pc = 0x641ED4u;
    {
        const bool branch_taken_0x641ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x641ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641ED4u;
        // 0x641ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641ed4) {
            ctx->pc = 0x641EE4u;
            goto label_641ee4;
        }
    }
    ctx->pc = 0x641EDCu;
label_641edc:
    // 0x641edc: 0xc1906f8  jal         func_641BE0
label_641ee0:
    if (ctx->pc == 0x641EE0u) {
        ctx->pc = 0x641EE4u;
        goto label_641ee4;
    }
    ctx->pc = 0x641EDCu;
    SET_GPR_U32(ctx, 31, 0x641EE4u);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x641EDCu, 0x641EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641EE4u;
label_641ee4:
    // 0x641ee4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_641ee8:
    if (ctx->pc == 0x641EE8u) {
        ctx->pc = 0x641EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641EE4u;
        // 0x641ee8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641EECu;
        goto label_641eec;
    }
    ctx->pc = 0x641EE4u;
    {
        const bool branch_taken_0x641ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x641ee4) {
            ctx->pc = 0x641EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x641EE4u;
            // 0x641ee8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641F28u;
            goto label_641f28;
        }
    }
    ctx->pc = 0x641EECu;
label_641eec:
    // 0x641eec: 0x8f83a018  lw          $v1, -0x5FE8($gp)
    ctx->pc = 0x641eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942744)));
label_641ef0:
    // 0x641ef0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_641ef4:
    if (ctx->pc == 0x641EF4u) {
        ctx->pc = 0x641EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641EF0u;
        // 0x641ef4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641EF8u;
        goto label_641ef8;
    }
    ctx->pc = 0x641EF0u;
    {
        const bool branch_taken_0x641ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x641EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641EF0u;
        // 0x641ef4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641ef0) {
            ctx->pc = 0x641F08u;
            goto label_641f08;
        }
    }
    ctx->pc = 0x641EF8u;
label_641ef8:
    // 0x641ef8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x641ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_641efc:
    // 0x641efc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x641efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_641f00:
    // 0x641f00: 0x60f809  jalr        $v1
label_641f04:
    if (ctx->pc == 0x641F04u) {
        ctx->pc = 0x641F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F00u;
        // 0x641f04: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F08u;
        goto label_641f08;
    }
    ctx->pc = 0x641F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x641F08u);
        ctx->pc = 0x641F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F00u;
        // 0x641f04: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641F00u, 0x641F08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x641F08u;
label_641f08:
    // 0x641f08: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_641f0c:
    if (ctx->pc == 0x641F0Cu) {
        ctx->pc = 0x641F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F08u;
        // 0x641f0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F10u;
        goto label_641f10;
    }
    ctx->pc = 0x641F08u;
    {
        const bool branch_taken_0x641f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x641f08) {
            ctx->pc = 0x641F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x641F08u;
            // 0x641f0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641F28u;
            goto label_641f28;
        }
    }
    ctx->pc = 0x641F10u;
label_641f10:
    // 0x641f10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x641f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_641f14:
    // 0x641f14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x641f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_641f18:
    // 0x641f18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x641f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_641f1c:
    // 0x641f1c: 0xc085798  jal         func_215E60
label_641f20:
    if (ctx->pc == 0x641F20u) {
        ctx->pc = 0x641F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F1Cu;
        // 0x641f20: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F24u;
        goto label_641f24;
    }
    ctx->pc = 0x641F1Cu;
    SET_GPR_U32(ctx, 31, 0x641F24u);
    ctx->pc = 0x641F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641F1Cu;
    // 0x641f20: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E60u, 0x641F1Cu, 0x641F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641F24u;
label_641f24:
    // 0x641f24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x641f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_641f28:
    // 0x641f28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x641f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_641f2c:
    // 0x641f2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x641f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_641f30:
    // 0x641f30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x641f30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_641f34:
    // 0x641f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x641f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_641f38:
    // 0x641f38: 0x3e00008  jr          $ra
label_641f3c:
    if (ctx->pc == 0x641F3Cu) {
        ctx->pc = 0x641F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F38u;
        // 0x641f3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F40u;
        goto label_fallthrough_0x641f38;
    }
    ctx->pc = 0x641F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F38u;
        // 0x641f3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x641f38:
    ctx->pc = 0x641F40u;
}
