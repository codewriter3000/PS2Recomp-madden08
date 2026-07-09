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

// Function: sub_002F0D90
// Address: 0x2f0d90 - 0x2f0f00
void sub_002F0D90_0x2f0d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F0D90_0x2f0d90");
#endif

    switch (ctx->pc) {
        case 0x2f0d90u: goto label_2f0d90;
        case 0x2f0d94u: goto label_2f0d94;
        case 0x2f0d98u: goto label_2f0d98;
        case 0x2f0d9cu: goto label_2f0d9c;
        case 0x2f0da0u: goto label_2f0da0;
        case 0x2f0da4u: goto label_2f0da4;
        case 0x2f0da8u: goto label_2f0da8;
        case 0x2f0dacu: goto label_2f0dac;
        case 0x2f0db0u: goto label_2f0db0;
        case 0x2f0db4u: goto label_2f0db4;
        case 0x2f0db8u: goto label_2f0db8;
        case 0x2f0dbcu: goto label_2f0dbc;
        case 0x2f0dc0u: goto label_2f0dc0;
        case 0x2f0dc4u: goto label_2f0dc4;
        case 0x2f0dc8u: goto label_2f0dc8;
        case 0x2f0dccu: goto label_2f0dcc;
        case 0x2f0dd0u: goto label_2f0dd0;
        case 0x2f0dd4u: goto label_2f0dd4;
        case 0x2f0dd8u: goto label_2f0dd8;
        case 0x2f0ddcu: goto label_2f0ddc;
        case 0x2f0de0u: goto label_2f0de0;
        case 0x2f0de4u: goto label_2f0de4;
        case 0x2f0de8u: goto label_2f0de8;
        case 0x2f0decu: goto label_2f0dec;
        case 0x2f0df0u: goto label_2f0df0;
        case 0x2f0df4u: goto label_2f0df4;
        case 0x2f0df8u: goto label_2f0df8;
        case 0x2f0dfcu: goto label_2f0dfc;
        case 0x2f0e00u: goto label_2f0e00;
        case 0x2f0e04u: goto label_2f0e04;
        case 0x2f0e08u: goto label_2f0e08;
        case 0x2f0e0cu: goto label_2f0e0c;
        case 0x2f0e10u: goto label_2f0e10;
        case 0x2f0e14u: goto label_2f0e14;
        case 0x2f0e18u: goto label_2f0e18;
        case 0x2f0e1cu: goto label_2f0e1c;
        case 0x2f0e20u: goto label_2f0e20;
        case 0x2f0e24u: goto label_2f0e24;
        case 0x2f0e28u: goto label_2f0e28;
        case 0x2f0e2cu: goto label_2f0e2c;
        case 0x2f0e30u: goto label_2f0e30;
        case 0x2f0e34u: goto label_2f0e34;
        case 0x2f0e38u: goto label_2f0e38;
        case 0x2f0e3cu: goto label_2f0e3c;
        case 0x2f0e40u: goto label_2f0e40;
        case 0x2f0e44u: goto label_2f0e44;
        case 0x2f0e48u: goto label_2f0e48;
        case 0x2f0e4cu: goto label_2f0e4c;
        case 0x2f0e50u: goto label_2f0e50;
        case 0x2f0e54u: goto label_2f0e54;
        case 0x2f0e58u: goto label_2f0e58;
        case 0x2f0e5cu: goto label_2f0e5c;
        case 0x2f0e60u: goto label_2f0e60;
        case 0x2f0e64u: goto label_2f0e64;
        case 0x2f0e68u: goto label_2f0e68;
        case 0x2f0e6cu: goto label_2f0e6c;
        case 0x2f0e70u: goto label_2f0e70;
        case 0x2f0e74u: goto label_2f0e74;
        case 0x2f0e78u: goto label_2f0e78;
        case 0x2f0e7cu: goto label_2f0e7c;
        case 0x2f0e80u: goto label_2f0e80;
        case 0x2f0e84u: goto label_2f0e84;
        case 0x2f0e88u: goto label_2f0e88;
        case 0x2f0e8cu: goto label_2f0e8c;
        case 0x2f0e90u: goto label_2f0e90;
        case 0x2f0e94u: goto label_2f0e94;
        case 0x2f0e98u: goto label_2f0e98;
        case 0x2f0e9cu: goto label_2f0e9c;
        case 0x2f0ea0u: goto label_2f0ea0;
        case 0x2f0ea4u: goto label_2f0ea4;
        case 0x2f0ea8u: goto label_2f0ea8;
        case 0x2f0eacu: goto label_2f0eac;
        case 0x2f0eb0u: goto label_2f0eb0;
        case 0x2f0eb4u: goto label_2f0eb4;
        case 0x2f0eb8u: goto label_2f0eb8;
        case 0x2f0ebcu: goto label_2f0ebc;
        case 0x2f0ec0u: goto label_2f0ec0;
        case 0x2f0ec4u: goto label_2f0ec4;
        case 0x2f0ec8u: goto label_2f0ec8;
        case 0x2f0eccu: goto label_2f0ecc;
        case 0x2f0ed0u: goto label_2f0ed0;
        case 0x2f0ed4u: goto label_2f0ed4;
        case 0x2f0ed8u: goto label_2f0ed8;
        case 0x2f0edcu: goto label_2f0edc;
        case 0x2f0ee0u: goto label_2f0ee0;
        case 0x2f0ee4u: goto label_2f0ee4;
        case 0x2f0ee8u: goto label_2f0ee8;
        case 0x2f0eecu: goto label_2f0eec;
        case 0x2f0ef0u: goto label_2f0ef0;
        case 0x2f0ef4u: goto label_2f0ef4;
        case 0x2f0ef8u: goto label_2f0ef8;
        case 0x2f0efcu: goto label_2f0efc;
        default: break;
    }

    ctx->pc = 0x2f0d90u;

label_2f0d90:
    // 0x2f0d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f0d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f0d94:
    // 0x2f0d94: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2f0d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f0d98:
    // 0x2f0d98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f0d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f0d9c:
    // 0x2f0d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f0da0:
    // 0x2f0da0: 0xc0ca318  jal         func_328C60
label_2f0da4:
    if (ctx->pc == 0x2F0DA4u) {
        ctx->pc = 0x2F0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0DA0u;
        // 0x2f0da4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0DA8u;
        goto label_2f0da8;
    }
    ctx->pc = 0x2F0DA0u;
    SET_GPR_U32(ctx, 31, 0x2F0DA8u);
    ctx->pc = 0x2F0DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0DA0u;
    // 0x2f0da4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F0DA0u, 0x2F0DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0DA8u;
label_2f0da8:
    // 0x2f0da8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f0da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f0dac:
    // 0x2f0dac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f0dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f0db0:
    // 0x2f0db0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f0db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f0db4:
    // 0x2f0db4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f0db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f0db8:
    // 0x2f0db8: 0xc0c447a  jal         func_3111E8
label_2f0dbc:
    if (ctx->pc == 0x2F0DBCu) {
        ctx->pc = 0x2F0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0DB8u;
        // 0x2f0dbc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0DC0u;
        goto label_2f0dc0;
    }
    ctx->pc = 0x2F0DB8u;
    SET_GPR_U32(ctx, 31, 0x2F0DC0u);
    ctx->pc = 0x2F0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0DB8u;
    // 0x2f0dbc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F0DB8u, 0x2F0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0DC0u;
label_2f0dc0:
    // 0x2f0dc0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f0dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f0dc4:
    // 0x2f0dc4: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2f0dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f0dc8:
    // 0x2f0dc8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f0dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f0dcc:
    // 0x2f0dcc: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x2f0dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f0dd0:
    // 0x2f0dd0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f0dd4:
    // 0x2f0dd4: 0x24426c28  addiu       $v0, $v0, 0x6C28
    ctx->pc = 0x2f0dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27688));
label_2f0dd8:
    // 0x2f0dd8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2f0dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2f0ddc:
    // 0x2f0ddc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f0ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f0de0:
    // 0x2f0de0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f0de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f0de4:
    // 0x2f0de4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2f0de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2f0de8:
    // 0x2f0de8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2f0de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2f0dec:
    // 0x2f0dec: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2f0decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_2f0df0:
    // 0x2f0df0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f0df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f0df4:
    // 0x2f0df4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2f0df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2f0df8:
    // 0x2f0df8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f0df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f0dfc:
    // 0x2f0dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f0dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f0e00:
    // 0x2f0e00: 0x3e00008  jr          $ra
label_2f0e04:
    if (ctx->pc == 0x2F0E04u) {
        ctx->pc = 0x2F0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E00u;
        // 0x2f0e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0E08u;
        goto label_2f0e08;
    }
    ctx->pc = 0x2F0E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E00u;
        // 0x2f0e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0E08u;
label_2f0e08:
    // 0x2f0e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f0e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f0e0c:
    // 0x2f0e0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f0e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f0e10:
    // 0x2f0e10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f0e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f0e14:
    // 0x2f0e14: 0x24426c28  addiu       $v0, $v0, 0x6C28
    ctx->pc = 0x2f0e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27688));
label_2f0e18:
    // 0x2f0e18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f0e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2f0e1c:
    // 0x2f0e1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f0e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f0e20:
    // 0x2f0e20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f0e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2f0e24:
    // 0x2f0e24: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f0e24u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f0e28:
    // 0x2f0e28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f0e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f0e2c:
    // 0x2f0e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f0e30:
    // 0x2f0e30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2f0e30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2f0e34:
    // 0x2f0e34: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f0e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f0e38:
    // 0x2f0e38: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_2f0e3c:
    if (ctx->pc == 0x2F0E3Cu) {
        ctx->pc = 0x2F0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E38u;
        // 0x2f0e3c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0E40u;
        goto label_2f0e40;
    }
    ctx->pc = 0x2F0E38u;
    {
        const bool branch_taken_0x2f0e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E38u;
        // 0x2f0e3c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0e38) {
            ctx->pc = 0x2F0EA4u;
            goto label_2f0ea4;
        }
    }
    ctx->pc = 0x2F0E40u;
label_2f0e40:
    // 0x2f0e40: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f0e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f0e44:
    // 0x2f0e44: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_2f0e48:
    if (ctx->pc == 0x2F0E48u) {
        ctx->pc = 0x2F0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E44u;
        // 0x2f0e48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0E4Cu;
        goto label_2f0e4c;
    }
    ctx->pc = 0x2F0E44u;
    {
        const bool branch_taken_0x2f0e44 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E44u;
        // 0x2f0e48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0e44) {
            ctx->pc = 0x2F0E8Cu;
            goto label_2f0e8c;
        }
    }
    ctx->pc = 0x2F0E4Cu;
label_2f0e4c:
    // 0x2f0e4c: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f0e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f0e50:
    // 0x2f0e50: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f0e54:
    // 0x2f0e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f0e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f0e58:
    // 0x2f0e58: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f0e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f0e5c:
    // 0x2f0e5c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2f0e60:
    if (ctx->pc == 0x2F0E60u) {
        ctx->pc = 0x2F0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E5Cu;
        // 0x2f0e60: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0E64u;
        goto label_2f0e64;
    }
    ctx->pc = 0x2F0E5Cu;
    {
        const bool branch_taken_0x2f0e5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0e5c) {
            ctx->pc = 0x2F0E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0E5Cu;
            // 0x2f0e60: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0E7Cu;
            goto label_2f0e7c;
        }
    }
    ctx->pc = 0x2F0E64u;
label_2f0e64:
    // 0x2f0e64: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0e68:
    // 0x2f0e68: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0e6c:
    // 0x2f0e6c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0e70:
    // 0x2f0e70: 0x60f809  jalr        $v1
label_2f0e74:
    if (ctx->pc == 0x2F0E74u) {
        ctx->pc = 0x2F0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E70u;
        // 0x2f0e74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0E78u;
        goto label_2f0e78;
    }
    ctx->pc = 0x2F0E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0E78u);
        ctx->pc = 0x2F0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E70u;
        // 0x2f0e74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0E70u, 0x2F0E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0E78u;
label_2f0e78:
    // 0x2f0e78: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f0e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f0e7c:
    // 0x2f0e7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f0e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f0e80:
    // 0x2f0e80: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f0e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f0e84:
    // 0x2f0e84: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_2f0e88:
    if (ctx->pc == 0x2F0E88u) {
        ctx->pc = 0x2F0E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E84u;
        // 0x2f0e88: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0E8Cu;
        goto label_2f0e8c;
    }
    ctx->pc = 0x2F0E84u;
    {
        const bool branch_taken_0x2f0e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0e84) {
            ctx->pc = 0x2F0E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0E84u;
            // 0x2f0e88: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0e50;
        }
    }
    ctx->pc = 0x2F0E8Cu;
label_2f0e8c:
    // 0x2f0e8c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f0e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f0e90:
    // 0x2f0e90: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x2f0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2f0e94:
    // 0x2f0e94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2f0e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f0e98:
    // 0x2f0e98: 0x60f809  jalr        $v1
label_2f0e9c:
    if (ctx->pc == 0x2F0E9Cu) {
        ctx->pc = 0x2F0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E98u;
        // 0x2f0e9c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0EA0u;
        goto label_2f0ea0;
    }
    ctx->pc = 0x2F0E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0EA0u);
        ctx->pc = 0x2F0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E98u;
        // 0x2f0e9c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0E98u, 0x2F0EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0EA0u;
label_2f0ea0:
    // 0x2f0ea0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x2f0ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_2f0ea4:
    // 0x2f0ea4: 0x264276f8  addiu       $v0, $s2, 0x76F8
    ctx->pc = 0x2f0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 30456));
label_2f0ea8:
    // 0x2f0ea8: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x2f0ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_2f0eac:
    // 0x2f0eac: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x2f0eacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_2f0eb0:
    // 0x2f0eb0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2f0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2f0eb4:
    // 0x2f0eb4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2f0eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2f0eb8:
    // 0x2f0eb8: 0xc0c4480  jal         func_311200
label_2f0ebc:
    if (ctx->pc == 0x2F0EBCu) {
        ctx->pc = 0x2F0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EB8u;
        // 0x2f0ebc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0EC0u;
        goto label_2f0ec0;
    }
    ctx->pc = 0x2F0EB8u;
    SET_GPR_U32(ctx, 31, 0x2F0EC0u);
    ctx->pc = 0x2F0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0EB8u;
    // 0x2f0ebc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x2F0EB8u, 0x2F0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0EC0u;
label_2f0ec0:
    // 0x2f0ec0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f0ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f0ec4:
    // 0x2f0ec4: 0xc0ca372  jal         func_328DC8
label_2f0ec8:
    if (ctx->pc == 0x2F0EC8u) {
        ctx->pc = 0x2F0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EC4u;
        // 0x2f0ec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0ECCu;
        goto label_2f0ecc;
    }
    ctx->pc = 0x2F0EC4u;
    SET_GPR_U32(ctx, 31, 0x2F0ECCu);
    ctx->pc = 0x2F0EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0EC4u;
    // 0x2f0ec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x2F0EC4u, 0x2F0ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0ECCu;
label_2f0ecc:
    // 0x2f0ecc: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x2f0eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_2f0ed0:
    // 0x2f0ed0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f0ed4:
    if (ctx->pc == 0x2F0ED4u) {
        ctx->pc = 0x2F0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0ED0u;
        // 0x2f0ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0ED8u;
        goto label_2f0ed8;
    }
    ctx->pc = 0x2F0ED0u;
    {
        const bool branch_taken_0x2f0ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0ED0u;
        // 0x2f0ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ed0) {
            ctx->pc = 0x2F0EE0u;
            goto label_2f0ee0;
        }
    }
    ctx->pc = 0x2F0ED8u;
label_2f0ed8:
    // 0x2f0ed8: 0xc0b615a  jal         func_2D8568
label_2f0edc:
    if (ctx->pc == 0x2F0EDCu) {
        ctx->pc = 0x2F0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0ED8u;
        // 0x2f0edc: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0EE0u;
        goto label_2f0ee0;
    }
    ctx->pc = 0x2F0ED8u;
    SET_GPR_U32(ctx, 31, 0x2F0EE0u);
    ctx->pc = 0x2F0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0ED8u;
    // 0x2f0edc: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x2F0ED8u, 0x2F0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0EE0u;
label_2f0ee0:
    // 0x2f0ee0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f0ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f0ee4:
    // 0x2f0ee4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f0ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f0ee8:
    // 0x2f0ee8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f0ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f0eec:
    // 0x2f0eec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f0eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f0ef0:
    // 0x2f0ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f0ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f0ef4:
    // 0x2f0ef4: 0x3e00008  jr          $ra
label_2f0ef8:
    if (ctx->pc == 0x2F0EF8u) {
        ctx->pc = 0x2F0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EF4u;
        // 0x2f0ef8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0EFCu;
        goto label_2f0efc;
    }
    ctx->pc = 0x2F0EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EF4u;
        // 0x2f0ef8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0EFCu;
label_2f0efc:
    // 0x2f0efc: 0x0  nop
    ctx->pc = 0x2f0efcu;
    // NOP
}
