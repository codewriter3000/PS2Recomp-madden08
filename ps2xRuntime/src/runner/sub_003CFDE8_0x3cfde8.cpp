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

// Function: sub_003CFDE8
// Address: 0x3cfde8 - 0x3d00e8
void sub_003CFDE8_0x3cfde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CFDE8_0x3cfde8");
#endif

    switch (ctx->pc) {
        case 0x3cfde8u: goto label_3cfde8;
        case 0x3cfdecu: goto label_3cfdec;
        case 0x3cfdf0u: goto label_3cfdf0;
        case 0x3cfdf4u: goto label_3cfdf4;
        case 0x3cfdf8u: goto label_3cfdf8;
        case 0x3cfdfcu: goto label_3cfdfc;
        case 0x3cfe00u: goto label_3cfe00;
        case 0x3cfe04u: goto label_3cfe04;
        case 0x3cfe08u: goto label_3cfe08;
        case 0x3cfe0cu: goto label_3cfe0c;
        case 0x3cfe10u: goto label_3cfe10;
        case 0x3cfe14u: goto label_3cfe14;
        case 0x3cfe18u: goto label_3cfe18;
        case 0x3cfe1cu: goto label_3cfe1c;
        case 0x3cfe20u: goto label_3cfe20;
        case 0x3cfe24u: goto label_3cfe24;
        case 0x3cfe28u: goto label_3cfe28;
        case 0x3cfe2cu: goto label_3cfe2c;
        case 0x3cfe30u: goto label_3cfe30;
        case 0x3cfe34u: goto label_3cfe34;
        case 0x3cfe38u: goto label_3cfe38;
        case 0x3cfe3cu: goto label_3cfe3c;
        case 0x3cfe40u: goto label_3cfe40;
        case 0x3cfe44u: goto label_3cfe44;
        case 0x3cfe48u: goto label_3cfe48;
        case 0x3cfe4cu: goto label_3cfe4c;
        case 0x3cfe50u: goto label_3cfe50;
        case 0x3cfe54u: goto label_3cfe54;
        case 0x3cfe58u: goto label_3cfe58;
        case 0x3cfe5cu: goto label_3cfe5c;
        case 0x3cfe60u: goto label_3cfe60;
        case 0x3cfe64u: goto label_3cfe64;
        case 0x3cfe68u: goto label_3cfe68;
        case 0x3cfe6cu: goto label_3cfe6c;
        case 0x3cfe70u: goto label_3cfe70;
        case 0x3cfe74u: goto label_3cfe74;
        case 0x3cfe78u: goto label_3cfe78;
        case 0x3cfe7cu: goto label_3cfe7c;
        case 0x3cfe80u: goto label_3cfe80;
        case 0x3cfe84u: goto label_3cfe84;
        case 0x3cfe88u: goto label_3cfe88;
        case 0x3cfe8cu: goto label_3cfe8c;
        case 0x3cfe90u: goto label_3cfe90;
        case 0x3cfe94u: goto label_3cfe94;
        case 0x3cfe98u: goto label_3cfe98;
        case 0x3cfe9cu: goto label_3cfe9c;
        case 0x3cfea0u: goto label_3cfea0;
        case 0x3cfea4u: goto label_3cfea4;
        case 0x3cfea8u: goto label_3cfea8;
        case 0x3cfeacu: goto label_3cfeac;
        case 0x3cfeb0u: goto label_3cfeb0;
        case 0x3cfeb4u: goto label_3cfeb4;
        case 0x3cfeb8u: goto label_3cfeb8;
        case 0x3cfebcu: goto label_3cfebc;
        case 0x3cfec0u: goto label_3cfec0;
        case 0x3cfec4u: goto label_3cfec4;
        case 0x3cfec8u: goto label_3cfec8;
        case 0x3cfeccu: goto label_3cfecc;
        case 0x3cfed0u: goto label_3cfed0;
        case 0x3cfed4u: goto label_3cfed4;
        case 0x3cfed8u: goto label_3cfed8;
        case 0x3cfedcu: goto label_3cfedc;
        case 0x3cfee0u: goto label_3cfee0;
        case 0x3cfee4u: goto label_3cfee4;
        case 0x3cfee8u: goto label_3cfee8;
        case 0x3cfeecu: goto label_3cfeec;
        case 0x3cfef0u: goto label_3cfef0;
        case 0x3cfef4u: goto label_3cfef4;
        case 0x3cfef8u: goto label_3cfef8;
        case 0x3cfefcu: goto label_3cfefc;
        case 0x3cff00u: goto label_3cff00;
        case 0x3cff04u: goto label_3cff04;
        case 0x3cff08u: goto label_3cff08;
        case 0x3cff0cu: goto label_3cff0c;
        case 0x3cff10u: goto label_3cff10;
        case 0x3cff14u: goto label_3cff14;
        case 0x3cff18u: goto label_3cff18;
        case 0x3cff1cu: goto label_3cff1c;
        case 0x3cff20u: goto label_3cff20;
        case 0x3cff24u: goto label_3cff24;
        case 0x3cff28u: goto label_3cff28;
        case 0x3cff2cu: goto label_3cff2c;
        case 0x3cff30u: goto label_3cff30;
        case 0x3cff34u: goto label_3cff34;
        case 0x3cff38u: goto label_3cff38;
        case 0x3cff3cu: goto label_3cff3c;
        case 0x3cff40u: goto label_3cff40;
        case 0x3cff44u: goto label_3cff44;
        case 0x3cff48u: goto label_3cff48;
        case 0x3cff4cu: goto label_3cff4c;
        case 0x3cff50u: goto label_3cff50;
        case 0x3cff54u: goto label_3cff54;
        case 0x3cff58u: goto label_3cff58;
        case 0x3cff5cu: goto label_3cff5c;
        case 0x3cff60u: goto label_3cff60;
        case 0x3cff64u: goto label_3cff64;
        case 0x3cff68u: goto label_3cff68;
        case 0x3cff6cu: goto label_3cff6c;
        case 0x3cff70u: goto label_3cff70;
        case 0x3cff74u: goto label_3cff74;
        case 0x3cff78u: goto label_3cff78;
        case 0x3cff7cu: goto label_3cff7c;
        case 0x3cff80u: goto label_3cff80;
        case 0x3cff84u: goto label_3cff84;
        case 0x3cff88u: goto label_3cff88;
        case 0x3cff8cu: goto label_3cff8c;
        case 0x3cff90u: goto label_3cff90;
        case 0x3cff94u: goto label_3cff94;
        case 0x3cff98u: goto label_3cff98;
        case 0x3cff9cu: goto label_3cff9c;
        case 0x3cffa0u: goto label_3cffa0;
        case 0x3cffa4u: goto label_3cffa4;
        case 0x3cffa8u: goto label_3cffa8;
        case 0x3cffacu: goto label_3cffac;
        case 0x3cffb0u: goto label_3cffb0;
        case 0x3cffb4u: goto label_3cffb4;
        case 0x3cffb8u: goto label_3cffb8;
        case 0x3cffbcu: goto label_3cffbc;
        case 0x3cffc0u: goto label_3cffc0;
        case 0x3cffc4u: goto label_3cffc4;
        case 0x3cffc8u: goto label_3cffc8;
        case 0x3cffccu: goto label_3cffcc;
        case 0x3cffd0u: goto label_3cffd0;
        case 0x3cffd4u: goto label_3cffd4;
        case 0x3cffd8u: goto label_3cffd8;
        case 0x3cffdcu: goto label_3cffdc;
        case 0x3cffe0u: goto label_3cffe0;
        case 0x3cffe4u: goto label_3cffe4;
        case 0x3cffe8u: goto label_3cffe8;
        case 0x3cffecu: goto label_3cffec;
        case 0x3cfff0u: goto label_3cfff0;
        case 0x3cfff4u: goto label_3cfff4;
        case 0x3cfff8u: goto label_3cfff8;
        case 0x3cfffcu: goto label_3cfffc;
        case 0x3d0000u: goto label_3d0000;
        case 0x3d0004u: goto label_3d0004;
        case 0x3d0008u: goto label_3d0008;
        case 0x3d000cu: goto label_3d000c;
        case 0x3d0010u: goto label_3d0010;
        case 0x3d0014u: goto label_3d0014;
        case 0x3d0018u: goto label_3d0018;
        case 0x3d001cu: goto label_3d001c;
        case 0x3d0020u: goto label_3d0020;
        case 0x3d0024u: goto label_3d0024;
        case 0x3d0028u: goto label_3d0028;
        case 0x3d002cu: goto label_3d002c;
        case 0x3d0030u: goto label_3d0030;
        case 0x3d0034u: goto label_3d0034;
        case 0x3d0038u: goto label_3d0038;
        case 0x3d003cu: goto label_3d003c;
        case 0x3d0040u: goto label_3d0040;
        case 0x3d0044u: goto label_3d0044;
        case 0x3d0048u: goto label_3d0048;
        case 0x3d004cu: goto label_3d004c;
        case 0x3d0050u: goto label_3d0050;
        case 0x3d0054u: goto label_3d0054;
        case 0x3d0058u: goto label_3d0058;
        case 0x3d005cu: goto label_3d005c;
        case 0x3d0060u: goto label_3d0060;
        case 0x3d0064u: goto label_3d0064;
        case 0x3d0068u: goto label_3d0068;
        case 0x3d006cu: goto label_3d006c;
        case 0x3d0070u: goto label_3d0070;
        case 0x3d0074u: goto label_3d0074;
        case 0x3d0078u: goto label_3d0078;
        case 0x3d007cu: goto label_3d007c;
        case 0x3d0080u: goto label_3d0080;
        case 0x3d0084u: goto label_3d0084;
        case 0x3d0088u: goto label_3d0088;
        case 0x3d008cu: goto label_3d008c;
        case 0x3d0090u: goto label_3d0090;
        case 0x3d0094u: goto label_3d0094;
        case 0x3d0098u: goto label_3d0098;
        case 0x3d009cu: goto label_3d009c;
        case 0x3d00a0u: goto label_3d00a0;
        case 0x3d00a4u: goto label_3d00a4;
        case 0x3d00a8u: goto label_3d00a8;
        case 0x3d00acu: goto label_3d00ac;
        case 0x3d00b0u: goto label_3d00b0;
        case 0x3d00b4u: goto label_3d00b4;
        case 0x3d00b8u: goto label_3d00b8;
        case 0x3d00bcu: goto label_3d00bc;
        case 0x3d00c0u: goto label_3d00c0;
        case 0x3d00c4u: goto label_3d00c4;
        case 0x3d00c8u: goto label_3d00c8;
        case 0x3d00ccu: goto label_3d00cc;
        case 0x3d00d0u: goto label_3d00d0;
        case 0x3d00d4u: goto label_3d00d4;
        case 0x3d00d8u: goto label_3d00d8;
        case 0x3d00dcu: goto label_3d00dc;
        case 0x3d00e0u: goto label_3d00e0;
        case 0x3d00e4u: goto label_3d00e4;
        default: break;
    }

    ctx->pc = 0x3cfde8u;

label_3cfde8:
    // 0x3cfde8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3cfde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3cfdec:
    // 0x3cfdec: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3cfdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3cfdf0:
    // 0x3cfdf0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3cfdf0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfdf4:
    // 0x3cfdf4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3cfdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3cfdf8:
    // 0x3cfdf8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3cfdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3cfdfc:
    // 0x3cfdfc: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x3cfdfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe00:
    // 0x3cfe00: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3cfe00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3cfe04:
    // 0x3cfe04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cfe04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe08:
    // 0x3cfe08: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3cfe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3cfe0c:
    // 0x3cfe0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3cfe0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe10:
    // 0x3cfe10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3cfe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3cfe14:
    // 0x3cfe14: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3cfe14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe18:
    // 0x3cfe18: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3cfe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3cfe1c:
    // 0x3cfe1c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3cfe1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe20:
    // 0x3cfe20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfe20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfe24:
    // 0x3cfe24: 0xc115cd0  jal         func_457340
label_3cfe28:
    if (ctx->pc == 0x3CFE28u) {
        ctx->pc = 0x3CFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE24u;
        // 0x3cfe28: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFE2Cu;
        goto label_3cfe2c;
    }
    ctx->pc = 0x3CFE24u;
    SET_GPR_U32(ctx, 31, 0x3CFE2Cu);
    ctx->pc = 0x3CFE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFE24u;
    // 0x3cfe28: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CFE24u, 0x3CFE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFE2Cu;
label_3cfe2c:
    // 0x3cfe2c: 0xc1197a4  jal         func_465E90
label_3cfe30:
    if (ctx->pc == 0x3CFE30u) {
        ctx->pc = 0x3CFE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE2Cu;
        // 0x3cfe30: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFE34u;
        goto label_3cfe34;
    }
    ctx->pc = 0x3CFE2Cu;
    SET_GPR_U32(ctx, 31, 0x3CFE34u);
    ctx->pc = 0x3CFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFE2Cu;
    // 0x3cfe30: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CFE2Cu, 0x3CFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFE34u;
label_3cfe34:
    // 0x3cfe34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cfe34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cfe38:
    // 0x3cfe38: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cfe38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cfe3c:
    // 0x3cfe3c: 0x246342e8  addiu       $v1, $v1, 0x42E8
    ctx->pc = 0x3cfe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17128));
label_3cfe40:
    // 0x3cfe40: 0x24424318  addiu       $v0, $v0, 0x4318
    ctx->pc = 0x3cfe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17176));
label_3cfe44:
    // 0x3cfe44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cfe44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cfe48:
    // 0x3cfe48: 0xaed1000c  sw          $s1, 0xC($s6)
    ctx->pc = 0x3cfe48u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
label_3cfe4c:
    // 0x3cfe4c: 0xaed00010  sw          $s0, 0x10($s6)
    ctx->pc = 0x3cfe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 16));
label_3cfe50:
    // 0x3cfe50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3cfe50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe54:
    // 0x3cfe54: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x3cfe54u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
label_3cfe58:
    // 0x3cfe58: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x3cfe58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
label_3cfe5c:
    // 0x3cfe5c: 0xc115d28  jal         func_4574A0
label_3cfe60:
    if (ctx->pc == 0x3CFE60u) {
        ctx->pc = 0x3CFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE5Cu;
        // 0x3cfe60: 0xaec50014  sw          $a1, 0x14($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFE64u;
        goto label_3cfe64;
    }
    ctx->pc = 0x3CFE5Cu;
    SET_GPR_U32(ctx, 31, 0x3CFE64u);
    ctx->pc = 0x3CFE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFE5Cu;
    // 0x3cfe60: 0xaec50014  sw          $a1, 0x14($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CFE5Cu, 0x3CFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFE64u;
label_3cfe64:
    // 0x3cfe64: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x3cfe64u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
label_3cfe68:
    // 0x3cfe68: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x3cfe68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_3cfe6c:
    // 0x3cfe6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cfe6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe70:
    // 0x3cfe70: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3cfe70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe74:
    // 0x3cfe74: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3cfe74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe78:
    // 0x3cfe78: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3cfe78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe7c:
    // 0x3cfe7c: 0x2529ff70  addiu       $t1, $t1, -0x90
    ctx->pc = 0x3cfe7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967152));
label_3cfe80:
    // 0x3cfe80: 0xc0f98b0  jal         func_3E62C0
label_3cfe84:
    if (ctx->pc == 0x3CFE84u) {
        ctx->pc = 0x3CFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE80u;
        // 0x3cfe84: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFE88u;
        goto label_3cfe88;
    }
    ctx->pc = 0x3CFE80u;
    SET_GPR_U32(ctx, 31, 0x3CFE88u);
    ctx->pc = 0x3CFE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFE80u;
    // 0x3cfe84: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E62C0u, 0x3CFE80u, 0x3CFE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFE88u;
label_3cfe88:
    // 0x3cfe88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3cfe8c:
    if (ctx->pc == 0x3CFE8Cu) {
        ctx->pc = 0x3CFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE88u;
        // 0x3cfe8c: 0xaec20018  sw          $v0, 0x18($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFE90u;
        goto label_3cfe90;
    }
    ctx->pc = 0x3CFE88u;
    {
        const bool branch_taken_0x3cfe88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE88u;
        // 0x3cfe8c: 0xaec20018  sw          $v0, 0x18($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfe88) {
            ctx->pc = 0x3CFE98u;
            goto label_3cfe98;
        }
    }
    ctx->pc = 0x3CFE90u;
label_3cfe90:
    // 0x3cfe90: 0xc0f9a56  jal         func_3E6958
label_3cfe94:
    if (ctx->pc == 0x3CFE94u) {
        ctx->pc = 0x3CFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFE90u;
        // 0x3cfe94: 0x8ec4000c  lw          $a0, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFE98u;
        goto label_3cfe98;
    }
    ctx->pc = 0x3CFE90u;
    SET_GPR_U32(ctx, 31, 0x3CFE98u);
    ctx->pc = 0x3CFE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFE90u;
    // 0x3cfe94: 0x8ec4000c  lw          $a0, 0xC($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFE90u, 0x3CFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFE98u;
label_3cfe98:
    // 0x3cfe98: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3cfe98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3cfe9c:
    // 0x3cfe9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3cfe9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cfea0:
    // 0x3cfea0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3cfea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cfea4:
    // 0x3cfea4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3cfea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cfea8:
    // 0x3cfea8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3cfea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cfeac:
    // 0x3cfeac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3cfeacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cfeb0:
    // 0x3cfeb0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3cfeb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cfeb4:
    // 0x3cfeb4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3cfeb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfeb8:
    // 0x3cfeb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfebc:
    // 0x3cfebc: 0x3e00008  jr          $ra
label_3cfec0:
    if (ctx->pc == 0x3CFEC0u) {
        ctx->pc = 0x3CFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFEBCu;
        // 0x3cfec0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFEC4u;
        goto label_3cfec4;
    }
    ctx->pc = 0x3CFEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFEBCu;
        // 0x3cfec0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFEC4u;
label_3cfec4:
    // 0x3cfec4: 0x0  nop
    ctx->pc = 0x3cfec4u;
    // NOP
label_3cfec8:
    // 0x3cfec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cfec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cfecc:
    // 0x3cfecc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cfeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cfed0:
    // 0x3cfed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cfed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cfed4:
    // 0x3cfed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfed8:
    // 0x3cfed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfedc:
    // 0x3cfedc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cfedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cfee0:
    // 0x3cfee0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cfee4:
    if (ctx->pc == 0x3CFEE4u) {
        ctx->pc = 0x3CFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFEE0u;
        // 0x3cfee4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFEE8u;
        goto label_3cfee8;
    }
    ctx->pc = 0x3CFEE0u;
    {
        const bool branch_taken_0x3cfee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFEE0u;
        // 0x3cfee4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfee0) {
            ctx->pc = 0x3CFF08u;
            goto label_3cff08;
        }
    }
    ctx->pc = 0x3CFEE8u;
label_3cfee8:
    // 0x3cfee8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cfee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cfeec:
    // 0x3cfeec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfef0:
    // 0x3cfef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cfef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfef4:
    // 0x3cfef4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfef8:
    // 0x3cfef8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfefc:
    // 0x3cfefc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cff00:
    // 0x3cff00: 0x60f809  jalr        $v1
label_3cff04:
    if (ctx->pc == 0x3CFF04u) {
        ctx->pc = 0x3CFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF00u;
        // 0x3cff04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF08u;
        goto label_3cff08;
    }
    ctx->pc = 0x3CFF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFF08u);
        ctx->pc = 0x3CFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF00u;
        // 0x3cff04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFF00u, 0x3CFF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFF08u;
label_3cff08:
    // 0x3cff08: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cff0c:
    if (ctx->pc == 0x3CFF0Cu) {
        ctx->pc = 0x3CFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF08u;
        // 0x3cff0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF10u;
        goto label_3cff10;
    }
    ctx->pc = 0x3CFF08u;
    {
        const bool branch_taken_0x3cff08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF08u;
        // 0x3cff0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cff08) {
            ctx->pc = 0x3CFF1Cu;
            goto label_3cff1c;
        }
    }
    ctx->pc = 0x3CFF10u;
label_3cff10:
    // 0x3cff10: 0xc115d3c  jal         func_4574F0
label_3cff14:
    if (ctx->pc == 0x3CFF14u) {
        ctx->pc = 0x3CFF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF10u;
        // 0x3cff14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF18u;
        goto label_3cff18;
    }
    ctx->pc = 0x3CFF10u;
    SET_GPR_U32(ctx, 31, 0x3CFF18u);
    ctx->pc = 0x3CFF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFF10u;
    // 0x3cff14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFF10u, 0x3CFF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFF18u;
label_3cff18:
    // 0x3cff18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cff18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cff1c:
    // 0x3cff1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cff1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cff20:
    // 0x3cff20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cff20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cff24:
    // 0x3cff24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cff28:
    // 0x3cff28: 0x3e00008  jr          $ra
label_3cff2c:
    if (ctx->pc == 0x3CFF2Cu) {
        ctx->pc = 0x3CFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF28u;
        // 0x3cff2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF30u;
        goto label_3cff30;
    }
    ctx->pc = 0x3CFF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF28u;
        // 0x3cff2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFF30u;
label_3cff30:
    // 0x3cff30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cff34:
    // 0x3cff34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cff34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cff38:
    // 0x3cff38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cff38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cff3c:
    // 0x3cff3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cff3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cff40:
    // 0x3cff40: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cff40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cff44:
    // 0x3cff44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cff48:
    if (ctx->pc == 0x3CFF48u) {
        ctx->pc = 0x3CFF4Cu;
        goto label_3cff4c;
    }
    ctx->pc = 0x3CFF44u;
    {
        const bool branch_taken_0x3cff44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cff44) {
            ctx->pc = 0x3CFF54u;
            goto label_3cff54;
        }
    }
    ctx->pc = 0x3CFF4Cu;
label_3cff4c:
    // 0x3cff4c: 0xc0f9a56  jal         func_3E6958
label_3cff50:
    if (ctx->pc == 0x3CFF50u) {
        ctx->pc = 0x3CFF54u;
        goto label_3cff54;
    }
    ctx->pc = 0x3CFF4Cu;
    SET_GPR_U32(ctx, 31, 0x3CFF54u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFF4Cu, 0x3CFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFF54u;
label_3cff54:
    // 0x3cff54: 0xc115d3c  jal         func_4574F0
label_3cff58:
    if (ctx->pc == 0x3CFF58u) {
        ctx->pc = 0x3CFF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF54u;
        // 0x3cff58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF5Cu;
        goto label_3cff5c;
    }
    ctx->pc = 0x3CFF54u;
    SET_GPR_U32(ctx, 31, 0x3CFF5Cu);
    ctx->pc = 0x3CFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFF54u;
    // 0x3cff58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFF54u, 0x3CFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFF5Cu;
label_3cff5c:
    // 0x3cff5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cff5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cff60:
    // 0x3cff60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cff60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cff64:
    // 0x3cff64: 0x3e00008  jr          $ra
label_3cff68:
    if (ctx->pc == 0x3CFF68u) {
        ctx->pc = 0x3CFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF64u;
        // 0x3cff68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF6Cu;
        goto label_3cff6c;
    }
    ctx->pc = 0x3CFF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF64u;
        // 0x3cff68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFF6Cu;
label_3cff6c:
    // 0x3cff6c: 0x0  nop
    ctx->pc = 0x3cff6cu;
    // NOP
label_3cff70:
    // 0x3cff70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cff74:
    // 0x3cff74: 0x24a30015  addiu       $v1, $a1, 0x15
    ctx->pc = 0x3cff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3cff78:
    // 0x3cff78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cff7c:
    // 0x3cff7c: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x3cff7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3cff80:
    // 0x3cff80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cff80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cff84:
    // 0x3cff84: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3cff88:
    if (ctx->pc == 0x3CFF88u) {
        ctx->pc = 0x3CFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF84u;
        // 0x3cff88: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF8Cu;
        goto label_3cff8c;
    }
    ctx->pc = 0x3CFF84u;
    {
        const bool branch_taken_0x3cff84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF84u;
        // 0x3cff88: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cff84) {
            ctx->pc = 0x3CFFE4u;
            goto label_3cffe4;
        }
    }
    ctx->pc = 0x3CFF8Cu;
label_3cff8c:
    // 0x3cff8c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cff90:
    // 0x3cff90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cff90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cff94:
    // 0x3cff94: 0x2442b500  addiu       $v0, $v0, -0x4B00
    ctx->pc = 0x3cff94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948096));
label_3cff98:
    // 0x3cff98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cff9c:
    // 0x3cff9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cff9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cffa0:
    // 0x3cffa0: 0x800008  jr          $a0
label_3cffa4:
    if (ctx->pc == 0x3CFFA4u) {
        ctx->pc = 0x3CFFA8u;
        goto label_3cffa8;
    }
    ctx->pc = 0x3CFFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CFFA8u: goto label_3cffa8;
            case 0x3CFFB4u: goto label_3cffb4;
            case 0x3CFFC0u: goto label_3cffc0;
            case 0x3CFFE4u: goto label_3cffe4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFFA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CFFA8u;
label_3cffa8:
    // 0x3cffa8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffac:
    // 0x3cffac: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cffb0:
    if (ctx->pc == 0x3CFFB0u) {
        ctx->pc = 0x3CFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFACu;
        // 0x3cffb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFB4u;
        goto label_3cffb4;
    }
    ctx->pc = 0x3CFFACu;
    {
        const bool branch_taken_0x3cffac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFACu;
        // 0x3cffb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cffac) {
            ctx->pc = 0x3CFFC8u;
            goto label_3cffc8;
        }
    }
    ctx->pc = 0x3CFFB4u;
label_3cffb4:
    // 0x3cffb4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffb8:
    // 0x3cffb8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cffbc:
    if (ctx->pc == 0x3CFFBCu) {
        ctx->pc = 0x3CFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFB8u;
        // 0x3cffbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFC0u;
        goto label_3cffc0;
    }
    ctx->pc = 0x3CFFB8u;
    {
        const bool branch_taken_0x3cffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFB8u;
        // 0x3cffbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cffb8) {
            ctx->pc = 0x3CFFC8u;
            goto label_3cffc8;
        }
    }
    ctx->pc = 0x3CFFC0u;
label_3cffc0:
    // 0x3cffc0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffc4:
    // 0x3cffc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3cffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3cffc8:
    // 0x3cffc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cffcc:
    // 0x3cffcc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cffccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cffd0:
    // 0x3cffd0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cffd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cffd4:
    // 0x3cffd4: 0x60f809  jalr        $v1
label_3cffd8:
    if (ctx->pc == 0x3CFFD8u) {
        ctx->pc = 0x3CFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFD4u;
        // 0x3cffd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFDCu;
        goto label_3cffdc;
    }
    ctx->pc = 0x3CFFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFFDCu);
        ctx->pc = 0x3CFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFD4u;
        // 0x3cffd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFFD4u, 0x3CFFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFFDCu;
label_3cffdc:
    // 0x3cffdc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cffe0:
    if (ctx->pc == 0x3CFFE0u) {
        ctx->pc = 0x3CFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFDCu;
        // 0x3cffe0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFE4u;
        goto label_3cffe4;
    }
    ctx->pc = 0x3CFFDCu;
    {
        const bool branch_taken_0x3cffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFDCu;
        // 0x3cffe0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cffdc) {
            ctx->pc = 0x3D0004u;
            goto label_3d0004;
        }
    }
    ctx->pc = 0x3CFFE4u;
label_3cffe4:
    // 0x3cffe4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffe8:
    // 0x3cffe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cffe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cffec:
    // 0x3cffec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfff0:
    // 0x3cfff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfff4:
    // 0x3cfff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfff8:
    // 0x3cfff8: 0x60f809  jalr        $v1
label_3cfffc:
    if (ctx->pc == 0x3CFFFCu) {
        ctx->pc = 0x3CFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFF8u;
        // 0x3cfffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0000u;
        goto label_3d0000;
    }
    ctx->pc = 0x3CFFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D0000u);
        ctx->pc = 0x3CFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFF8u;
        // 0x3cfffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFFF8u, 0x3D0000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D0000u;
label_3d0000:
    // 0x3d0000: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3d0000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3d0004:
    // 0x3d0004: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d0004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d0008:
    // 0x3d0008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d000c:
    // 0x3d000c: 0x3e00008  jr          $ra
label_3d0010:
    if (ctx->pc == 0x3D0010u) {
        ctx->pc = 0x3D0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D000Cu;
        // 0x3d0010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0014u;
        goto label_3d0014;
    }
    ctx->pc = 0x3D000Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D000Cu;
        // 0x3d0010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D000Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0014u;
label_3d0014:
    // 0x3d0014: 0x0  nop
    ctx->pc = 0x3d0014u;
    // NOP
label_3d0018:
    // 0x3d0018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d001c:
    // 0x3d001c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d001cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d0020:
    // 0x3d0020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d0024:
    // 0x3d0024: 0x244233f0  addiu       $v0, $v0, 0x33F0
    ctx->pc = 0x3d0024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13296));
label_3d0028:
    // 0x3d0028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d002c:
    // 0x3d002c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d0030:
    // 0x3d0030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d0034:
    // 0x3d0034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d0034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d0038:
    // 0x3d0038: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d003c:
    // 0x3d003c: 0xc115cda  jal         func_457368
label_3d0040:
    if (ctx->pc == 0x3D0040u) {
        ctx->pc = 0x3D0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D003Cu;
        // 0x3d0040: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0044u;
        goto label_3d0044;
    }
    ctx->pc = 0x3D003Cu;
    SET_GPR_U32(ctx, 31, 0x3D0044u);
    ctx->pc = 0x3D0040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D003Cu;
    // 0x3d0040: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D003Cu, 0x3D0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0044u;
label_3d0044:
    // 0x3d0044: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d0044u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d0048:
    // 0x3d0048: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d004c:
    if (ctx->pc == 0x3D004Cu) {
        ctx->pc = 0x3D004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0048u;
        // 0x3d004c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0050u;
        goto label_3d0050;
    }
    ctx->pc = 0x3D0048u;
    {
        const bool branch_taken_0x3d0048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0048u;
        // 0x3d004c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0048) {
            ctx->pc = 0x3D005Cu;
            goto label_3d005c;
        }
    }
    ctx->pc = 0x3D0050u;
label_3d0050:
    // 0x3d0050: 0xc115cfa  jal         func_4573E8
label_3d0054:
    if (ctx->pc == 0x3D0054u) {
        ctx->pc = 0x3D0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0050u;
        // 0x3d0054: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0058u;
        goto label_3d0058;
    }
    ctx->pc = 0x3D0050u;
    SET_GPR_U32(ctx, 31, 0x3D0058u);
    ctx->pc = 0x3D0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0050u;
    // 0x3d0054: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D0050u, 0x3D0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0058u;
label_3d0058:
    // 0x3d0058: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d0058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d005c:
    // 0x3d005c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d005cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d0060:
    // 0x3d0060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d0064:
    // 0x3d0064: 0x3e00008  jr          $ra
label_3d0068:
    if (ctx->pc == 0x3D0068u) {
        ctx->pc = 0x3D0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0064u;
        // 0x3d0068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D006Cu;
        goto label_3d006c;
    }
    ctx->pc = 0x3D0064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0064u;
        // 0x3d0068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D006Cu;
label_3d006c:
    // 0x3d006c: 0x0  nop
    ctx->pc = 0x3d006cu;
    // NOP
label_3d0070:
    // 0x3d0070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d0074:
    // 0x3d0074: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d0078:
    // 0x3d0078: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d007c:
    // 0x3d007c: 0x24423408  addiu       $v0, $v0, 0x3408
    ctx->pc = 0x3d007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13320));
label_3d0080:
    // 0x3d0080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d0084:
    // 0x3d0084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d0084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d0088:
    // 0x3d0088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d008c:
    // 0x3d008c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d008cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d0090:
    // 0x3d0090: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d0094:
    // 0x3d0094: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d0094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3d0098:
    // 0x3d0098: 0xc0f409c  jal         func_3D0270
label_3d009c:
    if (ctx->pc == 0x3D009Cu) {
        ctx->pc = 0x3D009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0098u;
        // 0x3d009c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D00A0u;
        goto label_3d00a0;
    }
    ctx->pc = 0x3D0098u;
    SET_GPR_U32(ctx, 31, 0x3D00A0u);
    ctx->pc = 0x3D009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0098u;
    // 0x3d009c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0270u, 0x3D0098u, 0x3D00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D00A0u;
label_3d00a0:
    // 0x3d00a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d00a4:
    // 0x3d00a4: 0xc0e94a2  jal         func_3A5288
label_3d00a8:
    if (ctx->pc == 0x3D00A8u) {
        ctx->pc = 0x3D00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00A4u;
        // 0x3d00a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D00ACu;
        goto label_3d00ac;
    }
    ctx->pc = 0x3D00A4u;
    SET_GPR_U32(ctx, 31, 0x3D00ACu);
    ctx->pc = 0x3D00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D00A4u;
    // 0x3d00a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D00A4u, 0x3D00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D00ACu;
label_3d00ac:
    // 0x3d00ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d00acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d00b0:
    // 0x3d00b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3d00b4:
    if (ctx->pc == 0x3D00B4u) {
        ctx->pc = 0x3D00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00B0u;
        // 0x3d00b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D00B8u;
        goto label_3d00b8;
    }
    ctx->pc = 0x3D00B0u;
    {
        const bool branch_taken_0x3d00b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00B0u;
        // 0x3d00b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d00b0) {
            ctx->pc = 0x3D00C0u;
            goto label_3d00c0;
        }
    }
    ctx->pc = 0x3D00B8u;
label_3d00b8:
    // 0x3d00b8: 0xc0b615a  jal         func_2D8568
label_3d00bc:
    if (ctx->pc == 0x3D00BCu) {
        ctx->pc = 0x3D00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00B8u;
        // 0x3d00bc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D00C0u;
        goto label_3d00c0;
    }
    ctx->pc = 0x3D00B8u;
    SET_GPR_U32(ctx, 31, 0x3D00C0u);
    ctx->pc = 0x3D00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D00B8u;
    // 0x3d00bc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D00B8u, 0x3D00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D00C0u;
label_3d00c0:
    // 0x3d00c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d00c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d00c4:
    // 0x3d00c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d00c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d00c8:
    // 0x3d00c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d00c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d00cc:
    // 0x3d00cc: 0x3e00008  jr          $ra
label_3d00d0:
    if (ctx->pc == 0x3D00D0u) {
        ctx->pc = 0x3D00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00CCu;
        // 0x3d00d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D00D4u;
        goto label_3d00d4;
    }
    ctx->pc = 0x3D00CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00CCu;
        // 0x3d00d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D00CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D00D4u;
label_3d00d4:
    // 0x3d00d4: 0x0  nop
    ctx->pc = 0x3d00d4u;
    // NOP
label_3d00d8:
    // 0x3d00d8: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3d00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3d00dc:
    // 0x3d00dc: 0x3e00008  jr          $ra
label_3d00e0:
    if (ctx->pc == 0x3D00E0u) {
        ctx->pc = 0x3D00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00DCu;
        // 0x3d00e0: 0x2442a118  addiu       $v0, $v0, -0x5EE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D00E4u;
        goto label_3d00e4;
    }
    ctx->pc = 0x3D00DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00DCu;
        // 0x3d00e0: 0x2442a118  addiu       $v0, $v0, -0x5EE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D00DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D00E4u;
label_3d00e4:
    // 0x3d00e4: 0x0  nop
    ctx->pc = 0x3d00e4u;
    // NOP
}
