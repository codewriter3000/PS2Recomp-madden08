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

// Function: sub_00458CC8
// Address: 0x458cc8 - 0x458f10
void sub_00458CC8_0x458cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458CC8_0x458cc8");
#endif

    switch (ctx->pc) {
        case 0x458cc8u: goto label_458cc8;
        case 0x458cccu: goto label_458ccc;
        case 0x458cd0u: goto label_458cd0;
        case 0x458cd4u: goto label_458cd4;
        case 0x458cd8u: goto label_458cd8;
        case 0x458cdcu: goto label_458cdc;
        case 0x458ce0u: goto label_458ce0;
        case 0x458ce4u: goto label_458ce4;
        case 0x458ce8u: goto label_458ce8;
        case 0x458cecu: goto label_458cec;
        case 0x458cf0u: goto label_458cf0;
        case 0x458cf4u: goto label_458cf4;
        case 0x458cf8u: goto label_458cf8;
        case 0x458cfcu: goto label_458cfc;
        case 0x458d00u: goto label_458d00;
        case 0x458d04u: goto label_458d04;
        case 0x458d08u: goto label_458d08;
        case 0x458d0cu: goto label_458d0c;
        case 0x458d10u: goto label_458d10;
        case 0x458d14u: goto label_458d14;
        case 0x458d18u: goto label_458d18;
        case 0x458d1cu: goto label_458d1c;
        case 0x458d20u: goto label_458d20;
        case 0x458d24u: goto label_458d24;
        case 0x458d28u: goto label_458d28;
        case 0x458d2cu: goto label_458d2c;
        case 0x458d30u: goto label_458d30;
        case 0x458d34u: goto label_458d34;
        case 0x458d38u: goto label_458d38;
        case 0x458d3cu: goto label_458d3c;
        case 0x458d40u: goto label_458d40;
        case 0x458d44u: goto label_458d44;
        case 0x458d48u: goto label_458d48;
        case 0x458d4cu: goto label_458d4c;
        case 0x458d50u: goto label_458d50;
        case 0x458d54u: goto label_458d54;
        case 0x458d58u: goto label_458d58;
        case 0x458d5cu: goto label_458d5c;
        case 0x458d60u: goto label_458d60;
        case 0x458d64u: goto label_458d64;
        case 0x458d68u: goto label_458d68;
        case 0x458d6cu: goto label_458d6c;
        case 0x458d70u: goto label_458d70;
        case 0x458d74u: goto label_458d74;
        case 0x458d78u: goto label_458d78;
        case 0x458d7cu: goto label_458d7c;
        case 0x458d80u: goto label_458d80;
        case 0x458d84u: goto label_458d84;
        case 0x458d88u: goto label_458d88;
        case 0x458d8cu: goto label_458d8c;
        case 0x458d90u: goto label_458d90;
        case 0x458d94u: goto label_458d94;
        case 0x458d98u: goto label_458d98;
        case 0x458d9cu: goto label_458d9c;
        case 0x458da0u: goto label_458da0;
        case 0x458da4u: goto label_458da4;
        case 0x458da8u: goto label_458da8;
        case 0x458dacu: goto label_458dac;
        case 0x458db0u: goto label_458db0;
        case 0x458db4u: goto label_458db4;
        case 0x458db8u: goto label_458db8;
        case 0x458dbcu: goto label_458dbc;
        case 0x458dc0u: goto label_458dc0;
        case 0x458dc4u: goto label_458dc4;
        case 0x458dc8u: goto label_458dc8;
        case 0x458dccu: goto label_458dcc;
        case 0x458dd0u: goto label_458dd0;
        case 0x458dd4u: goto label_458dd4;
        case 0x458dd8u: goto label_458dd8;
        case 0x458ddcu: goto label_458ddc;
        case 0x458de0u: goto label_458de0;
        case 0x458de4u: goto label_458de4;
        case 0x458de8u: goto label_458de8;
        case 0x458decu: goto label_458dec;
        case 0x458df0u: goto label_458df0;
        case 0x458df4u: goto label_458df4;
        case 0x458df8u: goto label_458df8;
        case 0x458dfcu: goto label_458dfc;
        case 0x458e00u: goto label_458e00;
        case 0x458e04u: goto label_458e04;
        case 0x458e08u: goto label_458e08;
        case 0x458e0cu: goto label_458e0c;
        case 0x458e10u: goto label_458e10;
        case 0x458e14u: goto label_458e14;
        case 0x458e18u: goto label_458e18;
        case 0x458e1cu: goto label_458e1c;
        case 0x458e20u: goto label_458e20;
        case 0x458e24u: goto label_458e24;
        case 0x458e28u: goto label_458e28;
        case 0x458e2cu: goto label_458e2c;
        case 0x458e30u: goto label_458e30;
        case 0x458e34u: goto label_458e34;
        case 0x458e38u: goto label_458e38;
        case 0x458e3cu: goto label_458e3c;
        case 0x458e40u: goto label_458e40;
        case 0x458e44u: goto label_458e44;
        case 0x458e48u: goto label_458e48;
        case 0x458e4cu: goto label_458e4c;
        case 0x458e50u: goto label_458e50;
        case 0x458e54u: goto label_458e54;
        case 0x458e58u: goto label_458e58;
        case 0x458e5cu: goto label_458e5c;
        case 0x458e60u: goto label_458e60;
        case 0x458e64u: goto label_458e64;
        case 0x458e68u: goto label_458e68;
        case 0x458e6cu: goto label_458e6c;
        case 0x458e70u: goto label_458e70;
        case 0x458e74u: goto label_458e74;
        case 0x458e78u: goto label_458e78;
        case 0x458e7cu: goto label_458e7c;
        case 0x458e80u: goto label_458e80;
        case 0x458e84u: goto label_458e84;
        case 0x458e88u: goto label_458e88;
        case 0x458e8cu: goto label_458e8c;
        case 0x458e90u: goto label_458e90;
        case 0x458e94u: goto label_458e94;
        case 0x458e98u: goto label_458e98;
        case 0x458e9cu: goto label_458e9c;
        case 0x458ea0u: goto label_458ea0;
        case 0x458ea4u: goto label_458ea4;
        case 0x458ea8u: goto label_458ea8;
        case 0x458eacu: goto label_458eac;
        case 0x458eb0u: goto label_458eb0;
        case 0x458eb4u: goto label_458eb4;
        case 0x458eb8u: goto label_458eb8;
        case 0x458ebcu: goto label_458ebc;
        case 0x458ec0u: goto label_458ec0;
        case 0x458ec4u: goto label_458ec4;
        case 0x458ec8u: goto label_458ec8;
        case 0x458eccu: goto label_458ecc;
        case 0x458ed0u: goto label_458ed0;
        case 0x458ed4u: goto label_458ed4;
        case 0x458ed8u: goto label_458ed8;
        case 0x458edcu: goto label_458edc;
        case 0x458ee0u: goto label_458ee0;
        case 0x458ee4u: goto label_458ee4;
        case 0x458ee8u: goto label_458ee8;
        case 0x458eecu: goto label_458eec;
        case 0x458ef0u: goto label_458ef0;
        case 0x458ef4u: goto label_458ef4;
        case 0x458ef8u: goto label_458ef8;
        case 0x458efcu: goto label_458efc;
        case 0x458f00u: goto label_458f00;
        case 0x458f04u: goto label_458f04;
        case 0x458f08u: goto label_458f08;
        case 0x458f0cu: goto label_458f0c;
        default: break;
    }

    ctx->pc = 0x458cc8u;

label_458cc8:
    // 0x458cc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x458cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_458ccc:
    // 0x458ccc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x458cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_458cd0:
    // 0x458cd0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x458cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_458cd4:
    // 0x458cd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x458cd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458cd8:
    // 0x458cd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x458cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_458cdc:
    // 0x458cdc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x458cdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_458ce0:
    // 0x458ce0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x458ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_458ce4:
    // 0x458ce4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x458ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_458ce8:
    // 0x458ce8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x458ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_458cec:
    // 0x458cec: 0x12a0005b  beqz        $s5, . + 4 + (0x5B << 2)
label_458cf0:
    if (ctx->pc == 0x458CF0u) {
        ctx->pc = 0x458CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CECu;
        // 0x458cf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458CF4u;
        goto label_458cf4;
    }
    ctx->pc = 0x458CECu;
    {
        const bool branch_taken_0x458cec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x458CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CECu;
        // 0x458cf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458cec) {
            ctx->pc = 0x458E5Cu;
            goto label_458e5c;
        }
    }
    ctx->pc = 0x458CF4u;
label_458cf4:
    // 0x458cf4: 0x12b4005a  beq         $s5, $s4, . + 4 + (0x5A << 2)
label_458cf8:
    if (ctx->pc == 0x458CF8u) {
        ctx->pc = 0x458CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CF4u;
        // 0x458cf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458CFCu;
        goto label_458cfc;
    }
    ctx->pc = 0x458CF4u;
    {
        const bool branch_taken_0x458cf4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 20));
        ctx->pc = 0x458CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CF4u;
        // 0x458cf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458cf4) {
            ctx->pc = 0x458E60u;
            goto label_458e60;
        }
    }
    ctx->pc = 0x458CFCu;
label_458cfc:
    // 0x458cfc: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x458cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_458d00:
    // 0x458d00: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x458d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_458d04:
    // 0x458d04: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x458d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_458d08:
    // 0x458d08: 0x40f809  jalr        $v0
label_458d0c:
    if (ctx->pc == 0x458D0Cu) {
        ctx->pc = 0x458D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D08u;
        // 0x458d0c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D10u;
        goto label_458d10;
    }
    ctx->pc = 0x458D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458D10u);
        ctx->pc = 0x458D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D08u;
        // 0x458d0c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458D08u, 0x458D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458D10u;
label_458d10:
    // 0x458d10: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x458d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_458d14:
    // 0x458d14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x458d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458d18:
    // 0x458d18: 0xc0f71f8  jal         func_3DC7E0
label_458d1c:
    if (ctx->pc == 0x458D1Cu) {
        ctx->pc = 0x458D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D18u;
        // 0x458d1c: 0x8e850014  lw          $a1, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D20u;
        goto label_458d20;
    }
    ctx->pc = 0x458D18u;
    SET_GPR_U32(ctx, 31, 0x458D20u);
    ctx->pc = 0x458D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458D18u;
    // 0x458d1c: 0x8e850014  lw          $a1, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC7E0u, 0x458D18u, 0x458D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458D20u;
label_458d20:
    // 0x458d20: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x458d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_458d24:
    // 0x458d24: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
label_458d28:
    if (ctx->pc == 0x458D28u) {
        ctx->pc = 0x458D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D24u;
        // 0x458d28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D2Cu;
        goto label_458d2c;
    }
    ctx->pc = 0x458D24u;
    {
        const bool branch_taken_0x458d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x458D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D24u;
        // 0x458d28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d24) {
            ctx->pc = 0x458E60u;
            goto label_458e60;
        }
    }
    ctx->pc = 0x458D2Cu;
label_458d2c:
    // 0x458d2c: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x458d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_458d30:
    // 0x458d30: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_458d34:
    if (ctx->pc == 0x458D34u) {
        ctx->pc = 0x458D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D30u;
        // 0x458d34: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D38u;
        goto label_458d38;
    }
    ctx->pc = 0x458D30u;
    {
        const bool branch_taken_0x458d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D30u;
        // 0x458d34: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d30) {
            ctx->pc = 0x458E64u;
            goto label_458e64;
        }
    }
    ctx->pc = 0x458D38u;
label_458d38:
    // 0x458d38: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x458d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_458d3c:
    // 0x458d3c: 0x10800049  beqz        $a0, . + 4 + (0x49 << 2)
label_458d40:
    if (ctx->pc == 0x458D40u) {
        ctx->pc = 0x458D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D3Cu;
        // 0x458d40: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D44u;
        goto label_458d44;
    }
    ctx->pc = 0x458D3Cu;
    {
        const bool branch_taken_0x458d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x458D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D3Cu;
        // 0x458d40: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d3c) {
            ctx->pc = 0x458E64u;
            goto label_458e64;
        }
    }
    ctx->pc = 0x458D44u;
label_458d44:
    // 0x458d44: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x458d44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_458d48:
    // 0x458d48: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
label_458d4c:
    if (ctx->pc == 0x458D4Cu) {
        ctx->pc = 0x458D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D48u;
        // 0x458d4c: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D50u;
        goto label_458d50;
    }
    ctx->pc = 0x458D48u;
    {
        const bool branch_taken_0x458d48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x458D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D48u;
        // 0x458d4c: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d48) {
            ctx->pc = 0x458D58u;
            goto label_458d58;
        }
    }
    ctx->pc = 0x458D50u;
label_458d50:
    // 0x458d50: 0x10000015  b           . + 4 + (0x15 << 2)
label_458d54:
    if (ctx->pc == 0x458D54u) {
        ctx->pc = 0x458D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D50u;
        // 0x458d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D58u;
        goto label_458d58;
    }
    ctx->pc = 0x458D50u;
    {
        const bool branch_taken_0x458d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D50u;
        // 0x458d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d50) {
            ctx->pc = 0x458DA8u;
            goto label_458da8;
        }
    }
    ctx->pc = 0x458D58u;
label_458d58:
    // 0x458d58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x458d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458d5c:
    // 0x458d5c: 0xc1eb99e  jal         func_7AE678
label_458d60:
    if (ctx->pc == 0x458D60u) {
        ctx->pc = 0x458D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D5Cu;
        // 0x458d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D64u;
        goto label_458d64;
    }
    ctx->pc = 0x458D5Cu;
    SET_GPR_U32(ctx, 31, 0x458D64u);
    ctx->pc = 0x458D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458D5Cu;
    // 0x458d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458D5Cu, 0x458D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458D64u;
label_458d64:
    // 0x458d64: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_458d68:
    if (ctx->pc == 0x458D68u) {
        ctx->pc = 0x458D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D64u;
        // 0x458d68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D6Cu;
        goto label_458d6c;
    }
    ctx->pc = 0x458D64u;
    {
        const bool branch_taken_0x458d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x458D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D64u;
        // 0x458d68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d64) {
            ctx->pc = 0x458DA4u;
            goto label_458da4;
        }
    }
    ctx->pc = 0x458D6Cu;
label_458d6c:
    // 0x458d6c: 0x0  nop
    ctx->pc = 0x458d6cu;
    // NOP
label_458d70:
    // 0x458d70: 0xc1eb99e  jal         func_7AE678
label_458d74:
    if (ctx->pc == 0x458D74u) {
        ctx->pc = 0x458D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D70u;
        // 0x458d74: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D78u;
        goto label_458d78;
    }
    ctx->pc = 0x458D70u;
    SET_GPR_U32(ctx, 31, 0x458D78u);
    ctx->pc = 0x458D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458D70u;
    // 0x458d74: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458D70u, 0x458D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458D78u;
label_458d78:
    // 0x458d78: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x458d78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_458d7c:
    // 0x458d7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x458d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458d80:
    // 0x458d80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x458d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458d84:
    // 0x458d84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458d88:
    // 0x458d88: 0xc1eb944  jal         func_7AE510
label_458d8c:
    if (ctx->pc == 0x458D8Cu) {
        ctx->pc = 0x458D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D88u;
        // 0x458d8c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D90u;
        goto label_458d90;
    }
    ctx->pc = 0x458D88u;
    SET_GPR_U32(ctx, 31, 0x458D90u);
    ctx->pc = 0x458D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458D88u;
    // 0x458d8c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x458D88u, 0x458D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458D90u;
label_458d90:
    // 0x458d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_458d94:
    if (ctx->pc == 0x458D94u) {
        ctx->pc = 0x458D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D90u;
        // 0x458d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458D98u;
        goto label_458d98;
    }
    ctx->pc = 0x458D90u;
    {
        const bool branch_taken_0x458d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458D90u;
        // 0x458d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458d90) {
            ctx->pc = 0x458DA8u;
            goto label_458da8;
        }
    }
    ctx->pc = 0x458D98u;
label_458d98:
    // 0x458d98: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x458d98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_458d9c:
    // 0x458d9c: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
label_458da0:
    if (ctx->pc == 0x458DA0u) {
        ctx->pc = 0x458DA4u;
        goto label_458da4;
    }
    ctx->pc = 0x458D9Cu;
    {
        const bool branch_taken_0x458d9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x458d9c) {
            ctx->pc = 0x458D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_458d70;
        }
    }
    ctx->pc = 0x458DA4u;
label_458da4:
    // 0x458da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x458da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458da8:
    // 0x458da8: 0x5480002a  bnel        $a0, $zero, . + 4 + (0x2A << 2)
label_458dac:
    if (ctx->pc == 0x458DACu) {
        ctx->pc = 0x458DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458DA8u;
        // 0x458dac: 0x8e73000c  lw          $s3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458DB0u;
        goto label_458db0;
    }
    ctx->pc = 0x458DA8u;
    {
        const bool branch_taken_0x458da8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x458da8) {
            ctx->pc = 0x458DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x458DA8u;
            // 0x458dac: 0x8e73000c  lw          $s3, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x458E54u;
            goto label_458e54;
        }
    }
    ctx->pc = 0x458DB0u;
label_458db0:
    // 0x458db0: 0x8eb0001c  lw          $s0, 0x1C($s5)
    ctx->pc = 0x458db0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_458db4:
    // 0x458db4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x458db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_458db8:
    // 0x458db8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458dbc:
    // 0x458dbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458dbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458dc0:
    // 0x458dc0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x458dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458dc4:
    // 0x458dc4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458dc8:
    // 0x458dc8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_458dcc:
    // 0x458dcc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_458dd0:
    // 0x458dd0: 0x40f809  jalr        $v0
label_458dd4:
    if (ctx->pc == 0x458DD4u) {
        ctx->pc = 0x458DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458DD0u;
        // 0x458dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458DD8u;
        goto label_458dd8;
    }
    ctx->pc = 0x458DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458DD8u);
        ctx->pc = 0x458DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458DD0u;
        // 0x458dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458DD0u, 0x458DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458DD8u;
label_458dd8:
    // 0x458dd8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x458dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_458ddc:
    // 0x458ddc: 0xc1eb99e  jal         func_7AE678
label_458de0:
    if (ctx->pc == 0x458DE0u) {
        ctx->pc = 0x458DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458DDCu;
        // 0x458de0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458DE4u;
        goto label_458de4;
    }
    ctx->pc = 0x458DDCu;
    SET_GPR_U32(ctx, 31, 0x458DE4u);
    ctx->pc = 0x458DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458DDCu;
    // 0x458de0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458DDCu, 0x458DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458DE4u;
label_458de4:
    // 0x458de4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x458de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458de8:
    // 0x458de8: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x458de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_458dec:
    // 0x458dec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x458decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458df0:
    // 0x458df0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458df4:
    // 0x458df4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_458df8:
    // 0x458df8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458df8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458dfc:
    // 0x458dfc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_458e00:
    // 0x458e00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458e00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458e04:
    // 0x458e04: 0x40f809  jalr        $v0
label_458e08:
    if (ctx->pc == 0x458E08u) {
        ctx->pc = 0x458E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E04u;
        // 0x458e08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458E0Cu;
        goto label_458e0c;
    }
    ctx->pc = 0x458E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458E0Cu);
        ctx->pc = 0x458E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E04u;
        // 0x458e08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458E04u, 0x458E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458E0Cu;
label_458e0c:
    // 0x458e0c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x458e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_458e10:
    // 0x458e10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458e14:
    // 0x458e14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x458e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458e18:
    // 0x458e18: 0xc1eb55c  jal         func_7AD570
label_458e1c:
    if (ctx->pc == 0x458E1Cu) {
        ctx->pc = 0x458E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E18u;
        // 0x458e1c: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458E20u;
        goto label_458e20;
    }
    ctx->pc = 0x458E18u;
    SET_GPR_U32(ctx, 31, 0x458E20u);
    ctx->pc = 0x458E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458E18u;
    // 0x458e1c: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x458E18u, 0x458E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458E20u;
label_458e20:
    // 0x458e20: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x458e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_458e24:
    // 0x458e24: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x458e24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_458e28:
    // 0x458e28: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x458e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_458e2c:
    // 0x458e2c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x458e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_458e30:
    // 0x458e30: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x458e30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
label_458e34:
    // 0x458e34: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x458e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_458e38:
    // 0x458e38: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_458e3c:
    if (ctx->pc == 0x458E3Cu) {
        ctx->pc = 0x458E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E38u;
        // 0x458e3c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458E40u;
        goto label_458e40;
    }
    ctx->pc = 0x458E38u;
    {
        const bool branch_taken_0x458e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x458e38) {
            ctx->pc = 0x458E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x458E38u;
            // 0x458e3c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x458E48u;
            goto label_458e48;
        }
    }
    ctx->pc = 0x458E40u;
label_458e40:
    // 0x458e40: 0x10000002  b           . + 4 + (0x2 << 2)
label_458e44:
    if (ctx->pc == 0x458E44u) {
        ctx->pc = 0x458E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E40u;
        // 0x458e44: 0xae92000c  sw          $s2, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458E48u;
        goto label_458e48;
    }
    ctx->pc = 0x458E40u;
    {
        const bool branch_taken_0x458e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E40u;
        // 0x458e44: 0xae92000c  sw          $s2, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458e40) {
            ctx->pc = 0x458E4Cu;
            goto label_458e4c;
        }
    }
    ctx->pc = 0x458E48u;
label_458e48:
    // 0x458e48: 0xac52000c  sw          $s2, 0xC($v0)
    ctx->pc = 0x458e48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
label_458e4c:
    // 0x458e4c: 0xae920010  sw          $s2, 0x10($s4)
    ctx->pc = 0x458e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
label_458e50:
    // 0x458e50: 0x8e73000c  lw          $s3, 0xC($s3)
    ctx->pc = 0x458e50u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_458e54:
    // 0x458e54: 0x5660ffbc  bnel        $s3, $zero, . + 4 + (-0x44 << 2)
label_458e58:
    if (ctx->pc == 0x458E58u) {
        ctx->pc = 0x458E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E54u;
        // 0x458e58: 0x8e720000  lw          $s2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458E5Cu;
        goto label_458e5c;
    }
    ctx->pc = 0x458E54u;
    {
        const bool branch_taken_0x458e54 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x458e54) {
            ctx->pc = 0x458E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x458E54u;
            // 0x458e58: 0x8e720000  lw          $s2, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x458D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_458d48;
        }
    }
    ctx->pc = 0x458E5Cu;
label_458e5c:
    // 0x458e5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x458e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_458e60:
    // 0x458e60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x458e60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_458e64:
    // 0x458e64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x458e64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_458e68:
    // 0x458e68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x458e68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458e6c:
    // 0x458e6c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x458e6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458e70:
    // 0x458e70: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x458e70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458e74:
    // 0x458e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458e78:
    // 0x458e78: 0x3e00008  jr          $ra
label_458e7c:
    if (ctx->pc == 0x458E7Cu) {
        ctx->pc = 0x458E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E78u;
        // 0x458e7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458E80u;
        goto label_458e80;
    }
    ctx->pc = 0x458E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E78u;
        // 0x458e7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458E80u;
label_458e80:
    // 0x458e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x458e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_458e84:
    // 0x458e84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x458e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_458e88:
    // 0x458e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x458e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_458e8c:
    // 0x458e8c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x458e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_458e90:
    // 0x458e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458e94:
    // 0x458e94: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x458e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_458e98:
    // 0x458e98: 0xc0f7284  jal         func_3DCA10
label_458e9c:
    if (ctx->pc == 0x458E9Cu) {
        ctx->pc = 0x458E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458E98u;
        // 0x458e9c: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458EA0u;
        goto label_458ea0;
    }
    ctx->pc = 0x458E98u;
    SET_GPR_U32(ctx, 31, 0x458EA0u);
    ctx->pc = 0x458E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458E98u;
    // 0x458e9c: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x458E98u, 0x458EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458EA0u;
label_458ea0:
    // 0x458ea0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x458ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_458ea4:
    // 0x458ea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x458ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458ea8:
    // 0x458ea8: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x458ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_458eac:
    // 0x458eac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458eb0:
    // 0x458eb0: 0xc0f7850  jal         func_3DE140
label_458eb4:
    if (ctx->pc == 0x458EB4u) {
        ctx->pc = 0x458EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458EB0u;
        // 0x458eb4: 0x24e7f8b8  addiu       $a3, $a3, -0x748 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458EB8u;
        goto label_458eb8;
    }
    ctx->pc = 0x458EB0u;
    SET_GPR_U32(ctx, 31, 0x458EB8u);
    ctx->pc = 0x458EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458EB0u;
    // 0x458eb4: 0x24e7f8b8  addiu       $a3, $a3, -0x748 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x458EB0u, 0x458EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458EB8u;
label_458eb8:
    // 0x458eb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x458eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458ebc:
    // 0x458ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x458ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458ec0:
    // 0x458ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458ec4:
    // 0x458ec4: 0x3e00008  jr          $ra
label_458ec8:
    if (ctx->pc == 0x458EC8u) {
        ctx->pc = 0x458EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458EC4u;
        // 0x458ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458ECCu;
        goto label_458ecc;
    }
    ctx->pc = 0x458EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458EC4u;
        // 0x458ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458ECCu;
label_458ecc:
    // 0x458ecc: 0x0  nop
    ctx->pc = 0x458eccu;
    // NOP
label_458ed0:
    // 0x458ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x458ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_458ed4:
    // 0x458ed4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x458ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_458ed8:
    // 0x458ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458edc:
    // 0x458edc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x458edcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_458ee0:
    // 0x458ee0: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x458ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_458ee4:
    // 0x458ee4: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x458ee4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_458ee8:
    // 0x458ee8: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x458ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_458eec:
    // 0x458eec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x458eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458ef0:
    // 0x458ef0: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x458ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_458ef4:
    // 0x458ef4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x458ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_458ef8:
    // 0x458ef8: 0xc0f7764  jal         func_3DDD90
label_458efc:
    if (ctx->pc == 0x458EFCu) {
        ctx->pc = 0x458EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458EF8u;
        // 0x458efc: 0x2529f8b8  addiu       $t1, $t1, -0x748 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F00u;
        goto label_458f00;
    }
    ctx->pc = 0x458EF8u;
    SET_GPR_U32(ctx, 31, 0x458F00u);
    ctx->pc = 0x458EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458EF8u;
    // 0x458efc: 0x2529f8b8  addiu       $t1, $t1, -0x748 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDD90u, 0x458EF8u, 0x458F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458F00u;
label_458f00:
    // 0x458f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458f04:
    // 0x458f04: 0x3e00008  jr          $ra
label_458f08:
    if (ctx->pc == 0x458F08u) {
        ctx->pc = 0x458F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F04u;
        // 0x458f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F0Cu;
        goto label_458f0c;
    }
    ctx->pc = 0x458F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F04u;
        // 0x458f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458F0Cu;
label_458f0c:
    // 0x458f0c: 0x0  nop
    ctx->pc = 0x458f0cu;
    // NOP
}
