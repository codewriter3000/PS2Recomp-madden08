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

// Function: sub_003C0EF8
// Address: 0x3c0ef8 - 0x3c10b8
void sub_003C0EF8_0x3c0ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C0EF8_0x3c0ef8");
#endif

    switch (ctx->pc) {
        case 0x3c0ef8u: goto label_3c0ef8;
        case 0x3c0efcu: goto label_3c0efc;
        case 0x3c0f00u: goto label_3c0f00;
        case 0x3c0f04u: goto label_3c0f04;
        case 0x3c0f08u: goto label_3c0f08;
        case 0x3c0f0cu: goto label_3c0f0c;
        case 0x3c0f10u: goto label_3c0f10;
        case 0x3c0f14u: goto label_3c0f14;
        case 0x3c0f18u: goto label_3c0f18;
        case 0x3c0f1cu: goto label_3c0f1c;
        case 0x3c0f20u: goto label_3c0f20;
        case 0x3c0f24u: goto label_3c0f24;
        case 0x3c0f28u: goto label_3c0f28;
        case 0x3c0f2cu: goto label_3c0f2c;
        case 0x3c0f30u: goto label_3c0f30;
        case 0x3c0f34u: goto label_3c0f34;
        case 0x3c0f38u: goto label_3c0f38;
        case 0x3c0f3cu: goto label_3c0f3c;
        case 0x3c0f40u: goto label_3c0f40;
        case 0x3c0f44u: goto label_3c0f44;
        case 0x3c0f48u: goto label_3c0f48;
        case 0x3c0f4cu: goto label_3c0f4c;
        case 0x3c0f50u: goto label_3c0f50;
        case 0x3c0f54u: goto label_3c0f54;
        case 0x3c0f58u: goto label_3c0f58;
        case 0x3c0f5cu: goto label_3c0f5c;
        case 0x3c0f60u: goto label_3c0f60;
        case 0x3c0f64u: goto label_3c0f64;
        case 0x3c0f68u: goto label_3c0f68;
        case 0x3c0f6cu: goto label_3c0f6c;
        case 0x3c0f70u: goto label_3c0f70;
        case 0x3c0f74u: goto label_3c0f74;
        case 0x3c0f78u: goto label_3c0f78;
        case 0x3c0f7cu: goto label_3c0f7c;
        case 0x3c0f80u: goto label_3c0f80;
        case 0x3c0f84u: goto label_3c0f84;
        case 0x3c0f88u: goto label_3c0f88;
        case 0x3c0f8cu: goto label_3c0f8c;
        case 0x3c0f90u: goto label_3c0f90;
        case 0x3c0f94u: goto label_3c0f94;
        case 0x3c0f98u: goto label_3c0f98;
        case 0x3c0f9cu: goto label_3c0f9c;
        case 0x3c0fa0u: goto label_3c0fa0;
        case 0x3c0fa4u: goto label_3c0fa4;
        case 0x3c0fa8u: goto label_3c0fa8;
        case 0x3c0facu: goto label_3c0fac;
        case 0x3c0fb0u: goto label_3c0fb0;
        case 0x3c0fb4u: goto label_3c0fb4;
        case 0x3c0fb8u: goto label_3c0fb8;
        case 0x3c0fbcu: goto label_3c0fbc;
        case 0x3c0fc0u: goto label_3c0fc0;
        case 0x3c0fc4u: goto label_3c0fc4;
        case 0x3c0fc8u: goto label_3c0fc8;
        case 0x3c0fccu: goto label_3c0fcc;
        case 0x3c0fd0u: goto label_3c0fd0;
        case 0x3c0fd4u: goto label_3c0fd4;
        case 0x3c0fd8u: goto label_3c0fd8;
        case 0x3c0fdcu: goto label_3c0fdc;
        case 0x3c0fe0u: goto label_3c0fe0;
        case 0x3c0fe4u: goto label_3c0fe4;
        case 0x3c0fe8u: goto label_3c0fe8;
        case 0x3c0fecu: goto label_3c0fec;
        case 0x3c0ff0u: goto label_3c0ff0;
        case 0x3c0ff4u: goto label_3c0ff4;
        case 0x3c0ff8u: goto label_3c0ff8;
        case 0x3c0ffcu: goto label_3c0ffc;
        case 0x3c1000u: goto label_3c1000;
        case 0x3c1004u: goto label_3c1004;
        case 0x3c1008u: goto label_3c1008;
        case 0x3c100cu: goto label_3c100c;
        case 0x3c1010u: goto label_3c1010;
        case 0x3c1014u: goto label_3c1014;
        case 0x3c1018u: goto label_3c1018;
        case 0x3c101cu: goto label_3c101c;
        case 0x3c1020u: goto label_3c1020;
        case 0x3c1024u: goto label_3c1024;
        case 0x3c1028u: goto label_3c1028;
        case 0x3c102cu: goto label_3c102c;
        case 0x3c1030u: goto label_3c1030;
        case 0x3c1034u: goto label_3c1034;
        case 0x3c1038u: goto label_3c1038;
        case 0x3c103cu: goto label_3c103c;
        case 0x3c1040u: goto label_3c1040;
        case 0x3c1044u: goto label_3c1044;
        case 0x3c1048u: goto label_3c1048;
        case 0x3c104cu: goto label_3c104c;
        case 0x3c1050u: goto label_3c1050;
        case 0x3c1054u: goto label_3c1054;
        case 0x3c1058u: goto label_3c1058;
        case 0x3c105cu: goto label_3c105c;
        case 0x3c1060u: goto label_3c1060;
        case 0x3c1064u: goto label_3c1064;
        case 0x3c1068u: goto label_3c1068;
        case 0x3c106cu: goto label_3c106c;
        case 0x3c1070u: goto label_3c1070;
        case 0x3c1074u: goto label_3c1074;
        case 0x3c1078u: goto label_3c1078;
        case 0x3c107cu: goto label_3c107c;
        case 0x3c1080u: goto label_3c1080;
        case 0x3c1084u: goto label_3c1084;
        case 0x3c1088u: goto label_3c1088;
        case 0x3c108cu: goto label_3c108c;
        case 0x3c1090u: goto label_3c1090;
        case 0x3c1094u: goto label_3c1094;
        case 0x3c1098u: goto label_3c1098;
        case 0x3c109cu: goto label_3c109c;
        case 0x3c10a0u: goto label_3c10a0;
        case 0x3c10a4u: goto label_3c10a4;
        case 0x3c10a8u: goto label_3c10a8;
        case 0x3c10acu: goto label_3c10ac;
        case 0x3c10b0u: goto label_3c10b0;
        case 0x3c10b4u: goto label_3c10b4;
        default: break;
    }

    ctx->pc = 0x3c0ef8u;

label_3c0ef8:
    // 0x3c0ef8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3c0ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3c0efc:
    // 0x3c0efc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3c0efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3c0f00:
    // 0x3c0f00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c0f00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f04:
    // 0x3c0f04: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3c0f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3c0f08:
    // 0x3c0f08: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3c0f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3c0f0c:
    // 0x3c0f0c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3c0f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f10:
    // 0x3c0f10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3c0f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3c0f14:
    // 0x3c0f14: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3c0f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f18:
    // 0x3c0f18: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3c0f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3c0f1c:
    // 0x3c0f1c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3c0f1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f20:
    // 0x3c0f20: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3c0f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3c0f24:
    // 0x3c0f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c0f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c0f28:
    // 0x3c0f28: 0xc0efb9e  jal         func_3BEE78
label_3c0f2c:
    if (ctx->pc == 0x3C0F2Cu) {
        ctx->pc = 0x3C0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0F28u;
        // 0x3c0f2c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0F30u;
        goto label_3c0f30;
    }
    ctx->pc = 0x3C0F28u;
    SET_GPR_U32(ctx, 31, 0x3C0F30u);
    ctx->pc = 0x3C0F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0F28u;
    // 0x3c0f2c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3C0F28u, 0x3C0F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0F30u;
label_3c0f30:
    // 0x3c0f30: 0x26550020  addiu       $s5, $s2, 0x20
    ctx->pc = 0x3c0f30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_3c0f34:
    // 0x3c0f34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c0f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c0f38:
    // 0x3c0f38: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c0f3c:
    // 0x3c0f3c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c0f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c0f40:
    // 0x3c0f40: 0x246327f8  addiu       $v1, $v1, 0x27F8
    ctx->pc = 0x3c0f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10232));
label_3c0f44:
    // 0x3c0f44: 0x244227d0  addiu       $v0, $v0, 0x27D0
    ctx->pc = 0x3c0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10192));
label_3c0f48:
    // 0x3c0f48: 0x24842828  addiu       $a0, $a0, 0x2828
    ctx->pc = 0x3c0f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10280));
label_3c0f4c:
    // 0x3c0f4c: 0xae50001c  sw          $s0, 0x1C($s2)
    ctx->pc = 0x3c0f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 16));
label_3c0f50:
    // 0x3c0f50: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3c0f50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3c0f54:
    // 0x3c0f54: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x3c0f54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_3c0f58:
    // 0x3c0f58: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x3c0f58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
label_3c0f5c:
    // 0x3c0f5c: 0xae510038  sw          $s1, 0x38($s2)
    ctx->pc = 0x3c0f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 17));
label_3c0f60:
    // 0x3c0f60: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x3c0f60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_3c0f64:
    // 0x3c0f64: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x3c0f64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
label_3c0f68:
    // 0x3c0f68: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x3c0f68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
label_3c0f6c:
    // 0x3c0f6c: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3c0f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3c0f70:
    // 0x3c0f70: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c0f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c0f74:
    // 0x3c0f74: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c0f74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c0f78:
    // 0x3c0f78: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c0f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c0f7c:
    // 0x3c0f7c: 0x40f809  jalr        $v0
label_3c0f80:
    if (ctx->pc == 0x3C0F80u) {
        ctx->pc = 0x3C0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0F7Cu;
        // 0x3c0f80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0F84u;
        goto label_3c0f84;
    }
    ctx->pc = 0x3C0F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0F84u);
        ctx->pc = 0x3C0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0F7Cu;
        // 0x3c0f80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0F7Cu, 0x3C0F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0F84u;
label_3c0f84:
    // 0x3c0f84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c0f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f88:
    // 0x3c0f88: 0xc0efd3c  jal         func_3BF4F0
label_3c0f8c:
    if (ctx->pc == 0x3C0F8Cu) {
        ctx->pc = 0x3C0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0F88u;
        // 0x3c0f8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0F90u;
        goto label_3c0f90;
    }
    ctx->pc = 0x3C0F88u;
    SET_GPR_U32(ctx, 31, 0x3C0F90u);
    ctx->pc = 0x3C0F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0F88u;
    // 0x3c0f8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF4F0u, 0x3C0F88u, 0x3C0F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0F90u;
label_3c0f90:
    // 0x3c0f90: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x3c0f90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_3c0f94:
    // 0x3c0f94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c0f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f98:
    // 0x3c0f98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c0f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0f9c:
    // 0x3c0f9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3c0f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0fa0:
    // 0x3c0fa0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3c0fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3c0fa4:
    // 0x3c0fa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3c0fa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0fa8:
    // 0x3c0fa8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c0fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c0fac:
    // 0x3c0fac: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c0facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c0fb0:
    // 0x3c0fb0: 0x40f809  jalr        $v0
label_3c0fb4:
    if (ctx->pc == 0x3C0FB4u) {
        ctx->pc = 0x3C0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FB0u;
        // 0x3c0fb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0FB8u;
        goto label_3c0fb8;
    }
    ctx->pc = 0x3C0FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0FB8u);
        ctx->pc = 0x3C0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FB0u;
        // 0x3c0fb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0FB0u, 0x3C0FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0FB8u;
label_3c0fb8:
    // 0x3c0fb8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3c0fbc:
    if (ctx->pc == 0x3C0FBCu) {
        ctx->pc = 0x3C0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FB8u;
        // 0x3c0fbc: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0FC0u;
        goto label_3c0fc0;
    }
    ctx->pc = 0x3C0FB8u;
    {
        const bool branch_taken_0x3c0fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FB8u;
        // 0x3c0fbc: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0fb8) {
            ctx->pc = 0x3C0FD8u;
            goto label_3c0fd8;
        }
    }
    ctx->pc = 0x3C0FC0u;
label_3c0fc0:
    // 0x3c0fc0: 0x2402044f  addiu       $v0, $zero, 0x44F
    ctx->pc = 0x3c0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
label_3c0fc4:
    // 0x3c0fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c0fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c0fc8:
    // 0x3c0fc8: 0xc0efb34  jal         func_3BECD0
label_3c0fcc:
    if (ctx->pc == 0x3C0FCCu) {
        ctx->pc = 0x3C0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FC8u;
        // 0x3c0fcc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0FD0u;
        goto label_3c0fd0;
    }
    ctx->pc = 0x3C0FC8u;
    SET_GPR_U32(ctx, 31, 0x3C0FD0u);
    ctx->pc = 0x3C0FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0FC8u;
    // 0x3c0fcc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3C0FC8u, 0x3C0FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0FD0u;
label_3c0fd0:
    // 0x3c0fd0: 0x1000002f  b           . + 4 + (0x2F << 2)
label_3c0fd4:
    if (ctx->pc == 0x3C0FD4u) {
        ctx->pc = 0x3C0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FD0u;
        // 0x3c0fd4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0FD8u;
        goto label_3c0fd8;
    }
    ctx->pc = 0x3C0FD0u;
    {
        const bool branch_taken_0x3c0fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FD0u;
        // 0x3c0fd4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0fd0) {
            ctx->pc = 0x3C1090u;
            goto label_3c1090;
        }
    }
    ctx->pc = 0x3C0FD8u;
label_3c0fd8:
    // 0x3c0fd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3c0fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3c0fdc:
    // 0x3c0fdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3c0fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c0fe0:
    // 0x3c0fe0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3c0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_3c0fe4:
    // 0x3c0fe4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x3c0fe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_3c0fe8:
    // 0x3c0fe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c0fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0fec:
    // 0x3c0fec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c0fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c0ff0:
    // 0x3c0ff0: 0xc0efcec  jal         func_3BF3B0
label_3c0ff4:
    if (ctx->pc == 0x3C0FF4u) {
        ctx->pc = 0x3C0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0FF0u;
        // 0x3c0ff4: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0FF8u;
        goto label_3c0ff8;
    }
    ctx->pc = 0x3C0FF0u;
    SET_GPR_U32(ctx, 31, 0x3C0FF8u);
    ctx->pc = 0x3C0FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0FF0u;
    // 0x3c0ff4: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF3B0u, 0x3C0FF0u, 0x3C0FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0FF8u;
label_3c0ff8:
    // 0x3c0ff8: 0xc0f0ae0  jal         func_3C2B80
label_3c0ffc:
    if (ctx->pc == 0x3C0FFCu) {
        ctx->pc = 0x3C1000u;
        goto label_3c1000;
    }
    ctx->pc = 0x3C0FF8u;
    SET_GPR_U32(ctx, 31, 0x3C1000u);
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C0FF8u, 0x3C1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1000u;
label_3c1000:
    // 0x3c1000: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c1000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c1004:
    // 0x3c1004: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1008:
    // 0x3c1008: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c1008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c100c:
    // 0x3c100c: 0xa0f809  jalr        $a1
label_3c1010:
    if (ctx->pc == 0x3C1010u) {
        ctx->pc = 0x3C1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C100Cu;
        // 0x3c1010: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1014u;
        goto label_3c1014;
    }
    ctx->pc = 0x3C100Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C1014u);
        ctx->pc = 0x3C1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C100Cu;
        // 0x3c1010: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C100Cu, 0x3C1014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1014u;
label_3c1014:
    // 0x3c1014: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c1014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c1018:
    // 0x3c1018: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c101c:
    // 0x3c101c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c101cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1020:
    // 0x3c1020: 0xa0f809  jalr        $a1
label_3c1024:
    if (ctx->pc == 0x3C1024u) {
        ctx->pc = 0x3C1024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1020u;
        // 0x3c1024: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1028u;
        goto label_3c1028;
    }
    ctx->pc = 0x3C1020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C1028u);
        ctx->pc = 0x3C1024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1020u;
        // 0x3c1024: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1020u, 0x3C1028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1028u;
label_3c1028:
    // 0x3c1028: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3c1028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3c102c:
    // 0x3c102c: 0xc116efa  jal         func_45BBE8
label_3c1030:
    if (ctx->pc == 0x3C1030u) {
        ctx->pc = 0x3C1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C102Cu;
        // 0x3c1030: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1034u;
        goto label_3c1034;
    }
    ctx->pc = 0x3C102Cu;
    SET_GPR_U32(ctx, 31, 0x3C1034u);
    ctx->pc = 0x3C1030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C102Cu;
    // 0x3c1030: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C102Cu, 0x3C1034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1034u;
label_3c1034:
    // 0x3c1034: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x3c1034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3c1038:
    // 0x3c1038: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c1038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c103c:
    // 0x3c103c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x3c103cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1040:
    // 0x3c1040: 0xc0f0aea  jal         func_3C2BA8
label_3c1044:
    if (ctx->pc == 0x3C1044u) {
        ctx->pc = 0x3C1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1040u;
        // 0x3c1044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1048u;
        goto label_3c1048;
    }
    ctx->pc = 0x3C1040u;
    SET_GPR_U32(ctx, 31, 0x3C1048u);
    ctx->pc = 0x3C1044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1040u;
    // 0x3c1044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2BA8u, 0x3C1040u, 0x3C1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1048u;
label_3c1048:
    // 0x3c1048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c1048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c104c:
    // 0x3c104c: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x3c104cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_3c1050:
    // 0x3c1050: 0xc115d5a  jal         func_457568
label_3c1054:
    if (ctx->pc == 0x3C1054u) {
        ctx->pc = 0x3C1054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1050u;
        // 0x3c1054: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1058u;
        goto label_3c1058;
    }
    ctx->pc = 0x3C1050u;
    SET_GPR_U32(ctx, 31, 0x3C1058u);
    ctx->pc = 0x3C1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1050u;
    // 0x3c1054: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1050u, 0x3C1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1058u;
label_3c1058:
    // 0x3c1058: 0xae500034  sw          $s0, 0x34($s2)
    ctx->pc = 0x3c1058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 16));
label_3c105c:
    // 0x3c105c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c105cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1060:
    // 0x3c1060: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3c1060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3c1064:
    // 0x3c1064: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c1064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c1068:
    // 0x3c1068: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c106c:
    // 0x3c106c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1070:
    // 0x3c1070: 0x40f809  jalr        $v0
label_3c1074:
    if (ctx->pc == 0x3C1074u) {
        ctx->pc = 0x3C1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1070u;
        // 0x3c1074: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1078u;
        goto label_3c1078;
    }
    ctx->pc = 0x3C1070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1078u);
        ctx->pc = 0x3C1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1070u;
        // 0x3c1074: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1070u, 0x3C1078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1078u;
label_3c1078:
    // 0x3c1078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c1078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c107c:
    // 0x3c107c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x3c107cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3c1080:
    // 0x3c1080: 0xc115d5a  jal         func_457568
label_3c1084:
    if (ctx->pc == 0x3C1084u) {
        ctx->pc = 0x3C1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1080u;
        // 0x3c1084: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1088u;
        goto label_3c1088;
    }
    ctx->pc = 0x3C1080u;
    SET_GPR_U32(ctx, 31, 0x3C1088u);
    ctx->pc = 0x3C1084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1080u;
    // 0x3c1084: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1080u, 0x3C1088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1088u;
label_3c1088:
    // 0x3c1088: 0xae500018  sw          $s0, 0x18($s2)
    ctx->pc = 0x3c1088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
label_3c108c:
    // 0x3c108c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3c108cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c1090:
    // 0x3c1090: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3c1090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c1094:
    // 0x3c1094: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3c1094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c1098:
    // 0x3c1098: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3c1098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c109c:
    // 0x3c109c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3c109cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c10a0:
    // 0x3c10a0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3c10a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c10a4:
    // 0x3c10a4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3c10a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c10a8:
    // 0x3c10a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c10a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c10ac:
    // 0x3c10ac: 0x3e00008  jr          $ra
label_3c10b0:
    if (ctx->pc == 0x3C10B0u) {
        ctx->pc = 0x3C10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C10ACu;
        // 0x3c10b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C10B4u;
        goto label_3c10b4;
    }
    ctx->pc = 0x3C10ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C10ACu;
        // 0x3c10b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C10ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C10B4u;
label_3c10b4:
    // 0x3c10b4: 0x0  nop
    ctx->pc = 0x3c10b4u;
    // NOP
}
