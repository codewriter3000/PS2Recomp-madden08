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

// Function: FUN_007ed0f0
// Address: 0x7ed0f0 - 0x7ed330
void FUN_007ed0f0_0x7ed0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ed0f0_0x7ed0f0");
#endif

    switch (ctx->pc) {
        case 0x7ed0f0u: goto label_7ed0f0;
        case 0x7ed0f4u: goto label_7ed0f4;
        case 0x7ed0f8u: goto label_7ed0f8;
        case 0x7ed0fcu: goto label_7ed0fc;
        case 0x7ed100u: goto label_7ed100;
        case 0x7ed104u: goto label_7ed104;
        case 0x7ed108u: goto label_7ed108;
        case 0x7ed10cu: goto label_7ed10c;
        case 0x7ed110u: goto label_7ed110;
        case 0x7ed114u: goto label_7ed114;
        case 0x7ed118u: goto label_7ed118;
        case 0x7ed11cu: goto label_7ed11c;
        case 0x7ed120u: goto label_7ed120;
        case 0x7ed124u: goto label_7ed124;
        case 0x7ed128u: goto label_7ed128;
        case 0x7ed12cu: goto label_7ed12c;
        case 0x7ed130u: goto label_7ed130;
        case 0x7ed134u: goto label_7ed134;
        case 0x7ed138u: goto label_7ed138;
        case 0x7ed13cu: goto label_7ed13c;
        case 0x7ed140u: goto label_7ed140;
        case 0x7ed144u: goto label_7ed144;
        case 0x7ed148u: goto label_7ed148;
        case 0x7ed14cu: goto label_7ed14c;
        case 0x7ed150u: goto label_7ed150;
        case 0x7ed154u: goto label_7ed154;
        case 0x7ed158u: goto label_7ed158;
        case 0x7ed15cu: goto label_7ed15c;
        case 0x7ed160u: goto label_7ed160;
        case 0x7ed164u: goto label_7ed164;
        case 0x7ed168u: goto label_7ed168;
        case 0x7ed16cu: goto label_7ed16c;
        case 0x7ed170u: goto label_7ed170;
        case 0x7ed174u: goto label_7ed174;
        case 0x7ed178u: goto label_7ed178;
        case 0x7ed17cu: goto label_7ed17c;
        case 0x7ed180u: goto label_7ed180;
        case 0x7ed184u: goto label_7ed184;
        case 0x7ed188u: goto label_7ed188;
        case 0x7ed18cu: goto label_7ed18c;
        case 0x7ed190u: goto label_7ed190;
        case 0x7ed194u: goto label_7ed194;
        case 0x7ed198u: goto label_7ed198;
        case 0x7ed19cu: goto label_7ed19c;
        case 0x7ed1a0u: goto label_7ed1a0;
        case 0x7ed1a4u: goto label_7ed1a4;
        case 0x7ed1a8u: goto label_7ed1a8;
        case 0x7ed1acu: goto label_7ed1ac;
        case 0x7ed1b0u: goto label_7ed1b0;
        case 0x7ed1b4u: goto label_7ed1b4;
        case 0x7ed1b8u: goto label_7ed1b8;
        case 0x7ed1bcu: goto label_7ed1bc;
        case 0x7ed1c0u: goto label_7ed1c0;
        case 0x7ed1c4u: goto label_7ed1c4;
        case 0x7ed1c8u: goto label_7ed1c8;
        case 0x7ed1ccu: goto label_7ed1cc;
        case 0x7ed1d0u: goto label_7ed1d0;
        case 0x7ed1d4u: goto label_7ed1d4;
        case 0x7ed1d8u: goto label_7ed1d8;
        case 0x7ed1dcu: goto label_7ed1dc;
        case 0x7ed1e0u: goto label_7ed1e0;
        case 0x7ed1e4u: goto label_7ed1e4;
        case 0x7ed1e8u: goto label_7ed1e8;
        case 0x7ed1ecu: goto label_7ed1ec;
        case 0x7ed1f0u: goto label_7ed1f0;
        case 0x7ed1f4u: goto label_7ed1f4;
        case 0x7ed1f8u: goto label_7ed1f8;
        case 0x7ed1fcu: goto label_7ed1fc;
        case 0x7ed200u: goto label_7ed200;
        case 0x7ed204u: goto label_7ed204;
        case 0x7ed208u: goto label_7ed208;
        case 0x7ed20cu: goto label_7ed20c;
        case 0x7ed210u: goto label_7ed210;
        case 0x7ed214u: goto label_7ed214;
        case 0x7ed218u: goto label_7ed218;
        case 0x7ed21cu: goto label_7ed21c;
        case 0x7ed220u: goto label_7ed220;
        case 0x7ed224u: goto label_7ed224;
        case 0x7ed228u: goto label_7ed228;
        case 0x7ed22cu: goto label_7ed22c;
        case 0x7ed230u: goto label_7ed230;
        case 0x7ed234u: goto label_7ed234;
        case 0x7ed238u: goto label_7ed238;
        case 0x7ed23cu: goto label_7ed23c;
        case 0x7ed240u: goto label_7ed240;
        case 0x7ed244u: goto label_7ed244;
        case 0x7ed248u: goto label_7ed248;
        case 0x7ed24cu: goto label_7ed24c;
        case 0x7ed250u: goto label_7ed250;
        case 0x7ed254u: goto label_7ed254;
        case 0x7ed258u: goto label_7ed258;
        case 0x7ed25cu: goto label_7ed25c;
        case 0x7ed260u: goto label_7ed260;
        case 0x7ed264u: goto label_7ed264;
        case 0x7ed268u: goto label_7ed268;
        case 0x7ed26cu: goto label_7ed26c;
        case 0x7ed270u: goto label_7ed270;
        case 0x7ed274u: goto label_7ed274;
        case 0x7ed278u: goto label_7ed278;
        case 0x7ed27cu: goto label_7ed27c;
        case 0x7ed280u: goto label_7ed280;
        case 0x7ed284u: goto label_7ed284;
        case 0x7ed288u: goto label_7ed288;
        case 0x7ed28cu: goto label_7ed28c;
        case 0x7ed290u: goto label_7ed290;
        case 0x7ed294u: goto label_7ed294;
        case 0x7ed298u: goto label_7ed298;
        case 0x7ed29cu: goto label_7ed29c;
        case 0x7ed2a0u: goto label_7ed2a0;
        case 0x7ed2a4u: goto label_7ed2a4;
        case 0x7ed2a8u: goto label_7ed2a8;
        case 0x7ed2acu: goto label_7ed2ac;
        case 0x7ed2b0u: goto label_7ed2b0;
        case 0x7ed2b4u: goto label_7ed2b4;
        case 0x7ed2b8u: goto label_7ed2b8;
        case 0x7ed2bcu: goto label_7ed2bc;
        case 0x7ed2c0u: goto label_7ed2c0;
        case 0x7ed2c4u: goto label_7ed2c4;
        case 0x7ed2c8u: goto label_7ed2c8;
        case 0x7ed2ccu: goto label_7ed2cc;
        case 0x7ed2d0u: goto label_7ed2d0;
        case 0x7ed2d4u: goto label_7ed2d4;
        case 0x7ed2d8u: goto label_7ed2d8;
        case 0x7ed2dcu: goto label_7ed2dc;
        case 0x7ed2e0u: goto label_7ed2e0;
        case 0x7ed2e4u: goto label_7ed2e4;
        case 0x7ed2e8u: goto label_7ed2e8;
        case 0x7ed2ecu: goto label_7ed2ec;
        case 0x7ed2f0u: goto label_7ed2f0;
        case 0x7ed2f4u: goto label_7ed2f4;
        case 0x7ed2f8u: goto label_7ed2f8;
        case 0x7ed2fcu: goto label_7ed2fc;
        case 0x7ed300u: goto label_7ed300;
        case 0x7ed304u: goto label_7ed304;
        case 0x7ed308u: goto label_7ed308;
        case 0x7ed30cu: goto label_7ed30c;
        case 0x7ed310u: goto label_7ed310;
        case 0x7ed314u: goto label_7ed314;
        case 0x7ed318u: goto label_7ed318;
        case 0x7ed31cu: goto label_7ed31c;
        case 0x7ed320u: goto label_7ed320;
        case 0x7ed324u: goto label_7ed324;
        case 0x7ed328u: goto label_7ed328;
        case 0x7ed32cu: goto label_7ed32c;
        default: break;
    }

    ctx->pc = 0x7ed0f0u;

label_7ed0f0:
    // 0x7ed0f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ed0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7ed0f4:
    // 0x7ed0f4: 0x8f831f94  lw          $v1, 0x1F94($gp)
    ctx->pc = 0x7ed0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8084)));
label_7ed0f8:
    // 0x7ed0f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ed0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7ed0fc:
    // 0x7ed0fc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ed0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7ed100:
    // 0x7ed100: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7ed100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7ed104:
    // 0x7ed104: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ed104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7ed108:
    // 0x7ed108: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7ed108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7ed10c:
    // 0x7ed10c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7ed10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7ed110:
    // 0x7ed110: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ed110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7ed114:
    // 0x7ed114: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7ed114u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ed118:
    // 0x7ed118: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7ed118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7ed11c:
    // 0x7ed11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ed11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ed120:
    // 0x7ed120: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x7ed120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_7ed124:
    // 0x7ed124: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7ed124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7ed128:
    // 0x7ed128: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7ed12c:
    if (ctx->pc == 0x7ED12Cu) {
        ctx->pc = 0x7ED12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED128u;
        // 0x7ed12c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED130u;
        goto label_7ed130;
    }
    ctx->pc = 0x7ED128u;
    {
        const bool branch_taken_0x7ed128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED128u;
        // 0x7ed12c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed128) {
            ctx->pc = 0x7ED13Cu;
            goto label_7ed13c;
        }
    }
    ctx->pc = 0x7ED130u;
label_7ed130:
    // 0x7ed130: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ed130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7ed134:
    // 0x7ed134: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7ed134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_7ed138:
    // 0x7ed138: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7ed138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7ed13c:
    // 0x7ed13c: 0x30740001  andi        $s4, $v1, 0x1
    ctx->pc = 0x7ed13cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7ed140:
    // 0x7ed140: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7ed144:
    if (ctx->pc == 0x7ED144u) {
        ctx->pc = 0x7ED144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED140u;
        // 0x7ed144: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED148u;
        goto label_7ed148;
    }
    ctx->pc = 0x7ED140u;
    {
        const bool branch_taken_0x7ed140 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED140u;
        // 0x7ed144: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed140) {
            ctx->pc = 0x7ED158u;
            goto label_7ed158;
        }
    }
    ctx->pc = 0x7ED148u;
label_7ed148:
    // 0x7ed148: 0xc1f06a8  jal         func_7C1AA0
label_7ed14c:
    if (ctx->pc == 0x7ED14Cu) {
        ctx->pc = 0x7ED14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED148u;
        // 0x7ed14c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED150u;
        goto label_7ed150;
    }
    ctx->pc = 0x7ED148u;
    SET_GPR_U32(ctx, 31, 0x7ED150u);
    ctx->pc = 0x7ED14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED148u;
    // 0x7ed14c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7ED148u, 0x7ED150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED150u;
label_7ed150:
    // 0x7ed150: 0x10000004  b           . + 4 + (0x4 << 2)
label_7ed154:
    if (ctx->pc == 0x7ED154u) {
        ctx->pc = 0x7ED154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED150u;
        // 0x7ed154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED158u;
        goto label_7ed158;
    }
    ctx->pc = 0x7ED150u;
    {
        const bool branch_taken_0x7ed150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED150u;
        // 0x7ed154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed150) {
            ctx->pc = 0x7ED164u;
            goto label_7ed164;
        }
    }
    ctx->pc = 0x7ED158u;
label_7ed158:
    // 0x7ed158: 0xc1f06a8  jal         func_7C1AA0
label_7ed15c:
    if (ctx->pc == 0x7ED15Cu) {
        ctx->pc = 0x7ED15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED158u;
        // 0x7ed15c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED160u;
        goto label_7ed160;
    }
    ctx->pc = 0x7ED158u;
    SET_GPR_U32(ctx, 31, 0x7ED160u);
    ctx->pc = 0x7ED15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED158u;
    // 0x7ed15c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7ED158u, 0x7ED160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED160u;
label_7ed160:
    // 0x7ed160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ed160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ed164:
    // 0x7ed164: 0xc1f0674  jal         func_7C19D0
label_7ed168:
    if (ctx->pc == 0x7ED168u) {
        ctx->pc = 0x7ED168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED164u;
        // 0x7ed168: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED16Cu;
        goto label_7ed16c;
    }
    ctx->pc = 0x7ED164u;
    SET_GPR_U32(ctx, 31, 0x7ED16Cu);
    ctx->pc = 0x7ED168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED164u;
    // 0x7ed168: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7ED164u, 0x7ED16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED16Cu;
label_7ed16c:
    // 0x7ed16c: 0xc1f07f4  jal         func_7C1FD0
label_7ed170:
    if (ctx->pc == 0x7ED170u) {
        ctx->pc = 0x7ED170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED16Cu;
        // 0x7ed170: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED174u;
        goto label_7ed174;
    }
    ctx->pc = 0x7ED16Cu;
    SET_GPR_U32(ctx, 31, 0x7ED174u);
    ctx->pc = 0x7ED170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED16Cu;
    // 0x7ed170: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x7ED16Cu, 0x7ED174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED174u;
label_7ed174:
    // 0x7ed174: 0xc1f07f6  jal         func_7C1FD8
label_7ed178:
    if (ctx->pc == 0x7ED178u) {
        ctx->pc = 0x7ED178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED174u;
        // 0x7ed178: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED17Cu;
        goto label_7ed17c;
    }
    ctx->pc = 0x7ED174u;
    SET_GPR_U32(ctx, 31, 0x7ED17Cu);
    ctx->pc = 0x7ED178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED174u;
    // 0x7ed178: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7ED174u, 0x7ED17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED17Cu;
label_7ed17c:
    // 0x7ed17c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7ed17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7ed180:
    // 0x7ed180: 0xc1f0636  jal         func_7C18D8
label_7ed184:
    if (ctx->pc == 0x7ED184u) {
        ctx->pc = 0x7ED184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED180u;
        // 0x7ed184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED188u;
        goto label_7ed188;
    }
    ctx->pc = 0x7ED180u;
    SET_GPR_U32(ctx, 31, 0x7ED188u);
    ctx->pc = 0x7ED184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED180u;
    // 0x7ed184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7ED180u, 0x7ED188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED188u;
label_7ed188:
    // 0x7ed188: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x7ed188u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_7ed18c:
    // 0x7ed18c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7ed18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_7ed190:
    // 0x7ed190: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7ed194:
    if (ctx->pc == 0x7ED194u) {
        ctx->pc = 0x7ED194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED190u;
        // 0x7ed194: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED198u;
        goto label_7ed198;
    }
    ctx->pc = 0x7ED190u;
    {
        const bool branch_taken_0x7ed190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ED194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED190u;
        // 0x7ed194: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed190) {
            ctx->pc = 0x7ED1A4u;
            goto label_7ed1a4;
        }
    }
    ctx->pc = 0x7ED198u;
label_7ed198:
    // 0x7ed198: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7ed198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7ed19c:
    // 0x7ed19c: 0xc1fb62e  jal         func_7ED8B8
label_7ed1a0:
    if (ctx->pc == 0x7ED1A0u) {
        ctx->pc = 0x7ED1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED19Cu;
        // 0x7ed1a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED1A4u;
        goto label_7ed1a4;
    }
    ctx->pc = 0x7ED19Cu;
    SET_GPR_U32(ctx, 31, 0x7ED1A4u);
    ctx->pc = 0x7ED1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED19Cu;
    // 0x7ed1a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED8B8u, 0x7ED19Cu, 0x7ED1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED1A4u;
label_7ed1a4:
    // 0x7ed1a4: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7ed1a4u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_7ed1a8:
    // 0x7ed1a8: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7ed1a8u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7ed1ac:
    // 0x7ed1ac: 0x8f901c40  lw          $s0, 0x1C40($gp)
    ctx->pc = 0x7ed1acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
label_7ed1b0:
    // 0x7ed1b0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7ed1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7ed1b4:
    // 0x7ed1b4: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7ed1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_7ed1b8:
    // 0x7ed1b8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7ed1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7ed1bc:
    // 0x7ed1bc: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x7ed1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_7ed1c0:
    // 0x7ed1c0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x7ed1c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ed1c4:
    // 0x7ed1c4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed1c8:
    // 0x7ed1c8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7ed1c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ed1cc:
    // 0x7ed1cc: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7ed1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7ed1d0:
    // 0x7ed1d0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed1d4:
    // 0x7ed1d4: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_7ed1d8:
    if (ctx->pc == 0x7ED1D8u) {
        ctx->pc = 0x7ED1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED1D4u;
        // 0x7ed1d8: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED1DCu;
        goto label_7ed1dc;
    }
    ctx->pc = 0x7ED1D4u;
    {
        const bool branch_taken_0x7ed1d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED1D4u;
        // 0x7ed1d8: 0xfe230008  sd          $v1, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed1d4) {
            ctx->pc = 0x7ED21Cu;
            goto label_7ed21c;
        }
    }
    ctx->pc = 0x7ED1DCu;
label_7ed1dc:
    // 0x7ed1dc: 0xde430028  ld          $v1, 0x28($s2)
    ctx->pc = 0x7ed1dcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 40)));
label_7ed1e0:
    // 0x7ed1e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7ed1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7ed1e4:
    // 0x7ed1e4: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7ed1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7ed1e8:
    // 0x7ed1e8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7ed1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7ed1ec:
    // 0x7ed1ec: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7ed1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7ed1f0:
    // 0x7ed1f0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7ed1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7ed1f4:
    // 0x7ed1f4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed1f8:
    // 0x7ed1f8: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x7ed1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_7ed1fc:
    // 0x7ed1fc: 0xde420030  ld          $v0, 0x30($s2)
    ctx->pc = 0x7ed1fcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 48)));
label_7ed200:
    // 0x7ed200: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x7ed200u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
label_7ed204:
    // 0x7ed204: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7ed204u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7ed208:
    // 0x7ed208: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed20c:
    // 0x7ed20c: 0xde420038  ld          $v0, 0x38($s2)
    ctx->pc = 0x7ed20cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 56)));
label_7ed210:
    // 0x7ed210: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7ed210u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_7ed214:
    // 0x7ed214: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7ed214u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7ed218:
    // 0x7ed218: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed21c:
    // 0x7ed21c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7ed21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_7ed220:
    // 0x7ed220: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x7ed220u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
label_7ed224:
    // 0x7ed224: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7ed224u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7ed228:
    // 0x7ed228: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7ed22c:
    if (ctx->pc == 0x7ED22Cu) {
        ctx->pc = 0x7ED22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED228u;
        // 0x7ed22c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED230u;
        goto label_7ed230;
    }
    ctx->pc = 0x7ED228u;
    {
        const bool branch_taken_0x7ed228 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED228u;
        // 0x7ed22c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed228) {
            ctx->pc = 0x7ED240u;
            goto label_7ed240;
        }
    }
    ctx->pc = 0x7ED230u;
label_7ed230:
    // 0x7ed230: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7ed230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7ed234:
    // 0x7ed234: 0xfe000008  sd          $zero, 0x8($s0)
    ctx->pc = 0x7ed234u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 0));
label_7ed238:
    // 0x7ed238: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7ed238u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7ed23c:
    // 0x7ed23c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed23cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed240:
    // 0x7ed240: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x7ed240u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7ed244:
    // 0x7ed244: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ed244u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7ed248:
    // 0x7ed248: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7ed248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7ed24c:
    // 0x7ed24c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7ed24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7ed250:
    // 0x7ed250: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7ed254:
    if (ctx->pc == 0x7ED254u) {
        ctx->pc = 0x7ED254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED250u;
        // 0x7ed254: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED258u;
        goto label_7ed258;
    }
    ctx->pc = 0x7ED250u;
    {
        const bool branch_taken_0x7ed250 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED250u;
        // 0x7ed254: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed250) {
            ctx->pc = 0x7ED268u;
            goto label_7ed268;
        }
    }
    ctx->pc = 0x7ED258u;
label_7ed258:
    // 0x7ed258: 0x3402d00b  ori         $v0, $zero, 0xD00B
    ctx->pc = 0x7ed258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)53259);
label_7ed25c:
    // 0x7ed25c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7ed25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7ed260:
    // 0x7ed260: 0x10000004  b           . + 4 + (0x4 << 2)
label_7ed264:
    if (ctx->pc == 0x7ED264u) {
        ctx->pc = 0x7ED264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED260u;
        // 0x7ed264: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED268u;
        goto label_7ed268;
    }
    ctx->pc = 0x7ED260u;
    {
        const bool branch_taken_0x7ed260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED260u;
        // 0x7ed264: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed260) {
            ctx->pc = 0x7ED274u;
            goto label_7ed274;
        }
    }
    ctx->pc = 0x7ED268u;
label_7ed268:
    // 0x7ed268: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7ed268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ed26c:
    // 0x7ed26c: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x7ed26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_7ed270:
    // 0x7ed270: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7ed270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7ed274:
    // 0x7ed274: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x7ed274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_7ed278:
    // 0x7ed278: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7ed278u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7ed27c:
    // 0x7ed27c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7ed27cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_7ed280:
    // 0x7ed280: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed284:
    // 0x7ed284: 0x8f821c58  lw          $v0, 0x1C58($gp)
    ctx->pc = 0x7ed284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7256)));
label_7ed288:
    // 0x7ed288: 0x40f809  jalr        $v0
label_7ed28c:
    if (ctx->pc == 0x7ED28Cu) {
        ctx->pc = 0x7ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED288u;
        // 0x7ed28c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED290u;
        goto label_7ed290;
    }
    ctx->pc = 0x7ED288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7ED290u);
        ctx->pc = 0x7ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED288u;
        // 0x7ed28c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED288u, 0x7ED290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7ED290u;
label_7ed290:
    // 0x7ed290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ed290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ed294:
    // 0x7ed294: 0x48441000  cfc2.ni     $a0, $vi2
    ctx->pc = 0x7ed294u;
    SET_GPR_U32(ctx, 4, ctx->vu0_vpu_stat);
label_7ed298:
    // 0x7ed298: 0x2131023  subu        $v0, $s0, $s3
    ctx->pc = 0x7ed298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_7ed29c:
    // 0x7ed29c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7ed29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7ed2a0:
    // 0x7ed2a0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ed2a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7ed2a4:
    // 0x7ed2a4: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x7ed2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_7ed2a8:
    // 0x7ed2a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7ed2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7ed2ac:
    // 0x7ed2ac: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7ed2acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
label_7ed2b0:
    // 0x7ed2b0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7ed2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7ed2b4:
    // 0x7ed2b4: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x7ed2b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
label_7ed2b8:
    // 0x7ed2b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7ed2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_7ed2bc:
    // 0x7ed2bc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7ed2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_7ed2c0:
    // 0x7ed2c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7ed2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7ed2c4:
    // 0x7ed2c4: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x7ed2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_7ed2c8:
    // 0x7ed2c8: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x7ed2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_7ed2cc:
    // 0x7ed2cc: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7ed2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_7ed2d0:
    // 0x7ed2d0: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x7ed2d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_7ed2d4:
    // 0x7ed2d4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7ed2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7ed2d8:
    // 0x7ed2d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7ed2dc:
    if (ctx->pc == 0x7ED2DCu) {
        ctx->pc = 0x7ED2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED2D8u;
        // 0x7ed2dc: 0x2604fff0  addiu       $a0, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED2E0u;
        goto label_7ed2e0;
    }
    ctx->pc = 0x7ED2D8u;
    {
        const bool branch_taken_0x7ed2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED2D8u;
        // 0x7ed2dc: 0x2604fff0  addiu       $a0, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed2d8) {
            ctx->pc = 0x7ED300u;
            goto label_7ed300;
        }
    }
    ctx->pc = 0x7ED2E0u;
label_7ed2e0:
    // 0x7ed2e0: 0x2605ffc0  addiu       $a1, $s0, -0x40
    ctx->pc = 0x7ed2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
label_7ed2e4:
    // 0x7ed2e4: 0xc1fb716  jal         func_7EDC58
label_7ed2e8:
    if (ctx->pc == 0x7ED2E8u) {
        ctx->pc = 0x7ED2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED2E4u;
        // 0x7ed2e8: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED2ECu;
        goto label_7ed2ec;
    }
    ctx->pc = 0x7ED2E4u;
    SET_GPR_U32(ctx, 31, 0x7ED2ECu);
    ctx->pc = 0x7ED2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED2E4u;
    // 0x7ed2e8: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDC58u, 0x7ED2E4u, 0x7ED2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED2ECu;
label_7ed2ec:
    // 0x7ed2ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7ed2ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7ed2f0:
    // 0x7ed2f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7ed2f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7ed2f4:
    // 0x7ed2f4: 0x0  nop
    ctx->pc = 0x7ed2f4u;
    // NOP
label_7ed2f8:
    // 0x7ed2f8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7ed2fc:
    if (ctx->pc == 0x7ED2FCu) {
        ctx->pc = 0x7ED2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED2F8u;
        // 0x7ed2fc: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED300u;
        goto label_7ed300;
    }
    ctx->pc = 0x7ED2F8u;
    {
        const bool branch_taken_0x7ed2f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ed2f8) {
            ctx->pc = 0x7ED2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED2F8u;
            // 0x7ed2fc: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED300u;
            goto label_7ed300;
        }
    }
    ctx->pc = 0x7ED300u;
label_7ed300:
    // 0x7ed300: 0xaf901c40  sw          $s0, 0x1C40($gp)
    ctx->pc = 0x7ed300u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
label_7ed304:
    // 0x7ed304: 0xc1f07f6  jal         func_7C1FD8
label_7ed308:
    if (ctx->pc == 0x7ED308u) {
        ctx->pc = 0x7ED308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED304u;
        // 0x7ed308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED30Cu;
        goto label_7ed30c;
    }
    ctx->pc = 0x7ED304u;
    SET_GPR_U32(ctx, 31, 0x7ED30Cu);
    ctx->pc = 0x7ED308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED304u;
    // 0x7ed308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7ED304u, 0x7ED30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED30Cu;
label_7ed30c:
    // 0x7ed30c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ed30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ed310:
    // 0x7ed310: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ed310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ed314:
    // 0x7ed314: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ed314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ed318:
    // 0x7ed318: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ed318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ed31c:
    // 0x7ed31c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7ed31cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ed320:
    // 0x7ed320: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7ed320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ed324:
    // 0x7ed324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ed324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ed328:
    // 0x7ed328: 0x3e00008  jr          $ra
label_7ed32c:
    if (ctx->pc == 0x7ED32Cu) {
        ctx->pc = 0x7ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED328u;
        // 0x7ed32c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ED330u;
        goto label_fallthrough_0x7ed328;
    }
    ctx->pc = 0x7ED328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED328u;
        // 0x7ed32c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7ed328:
    ctx->pc = 0x7ED330u;
}
