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

// Function: FUN_002c60d8
// Address: 0x2c60d8 - 0x2c61f0
void FUN_002c60d8_0x2c60d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c60d8_0x2c60d8");
#endif

    switch (ctx->pc) {
        case 0x2c60d8u: goto label_2c60d8;
        case 0x2c60dcu: goto label_2c60dc;
        case 0x2c60e0u: goto label_2c60e0;
        case 0x2c60e4u: goto label_2c60e4;
        case 0x2c60e8u: goto label_2c60e8;
        case 0x2c60ecu: goto label_2c60ec;
        case 0x2c60f0u: goto label_2c60f0;
        case 0x2c60f4u: goto label_2c60f4;
        case 0x2c60f8u: goto label_2c60f8;
        case 0x2c60fcu: goto label_2c60fc;
        case 0x2c6100u: goto label_2c6100;
        case 0x2c6104u: goto label_2c6104;
        case 0x2c6108u: goto label_2c6108;
        case 0x2c610cu: goto label_2c610c;
        case 0x2c6110u: goto label_2c6110;
        case 0x2c6114u: goto label_2c6114;
        case 0x2c6118u: goto label_2c6118;
        case 0x2c611cu: goto label_2c611c;
        case 0x2c6120u: goto label_2c6120;
        case 0x2c6124u: goto label_2c6124;
        case 0x2c6128u: goto label_2c6128;
        case 0x2c612cu: goto label_2c612c;
        case 0x2c6130u: goto label_2c6130;
        case 0x2c6134u: goto label_2c6134;
        case 0x2c6138u: goto label_2c6138;
        case 0x2c613cu: goto label_2c613c;
        case 0x2c6140u: goto label_2c6140;
        case 0x2c6144u: goto label_2c6144;
        case 0x2c6148u: goto label_2c6148;
        case 0x2c614cu: goto label_2c614c;
        case 0x2c6150u: goto label_2c6150;
        case 0x2c6154u: goto label_2c6154;
        case 0x2c6158u: goto label_2c6158;
        case 0x2c615cu: goto label_2c615c;
        case 0x2c6160u: goto label_2c6160;
        case 0x2c6164u: goto label_2c6164;
        case 0x2c6168u: goto label_2c6168;
        case 0x2c616cu: goto label_2c616c;
        case 0x2c6170u: goto label_2c6170;
        case 0x2c6174u: goto label_2c6174;
        case 0x2c6178u: goto label_2c6178;
        case 0x2c617cu: goto label_2c617c;
        case 0x2c6180u: goto label_2c6180;
        case 0x2c6184u: goto label_2c6184;
        case 0x2c6188u: goto label_2c6188;
        case 0x2c618cu: goto label_2c618c;
        case 0x2c6190u: goto label_2c6190;
        case 0x2c6194u: goto label_2c6194;
        case 0x2c6198u: goto label_2c6198;
        case 0x2c619cu: goto label_2c619c;
        case 0x2c61a0u: goto label_2c61a0;
        case 0x2c61a4u: goto label_2c61a4;
        case 0x2c61a8u: goto label_2c61a8;
        case 0x2c61acu: goto label_2c61ac;
        case 0x2c61b0u: goto label_2c61b0;
        case 0x2c61b4u: goto label_2c61b4;
        case 0x2c61b8u: goto label_2c61b8;
        case 0x2c61bcu: goto label_2c61bc;
        case 0x2c61c0u: goto label_2c61c0;
        case 0x2c61c4u: goto label_2c61c4;
        case 0x2c61c8u: goto label_2c61c8;
        case 0x2c61ccu: goto label_2c61cc;
        case 0x2c61d0u: goto label_2c61d0;
        case 0x2c61d4u: goto label_2c61d4;
        case 0x2c61d8u: goto label_2c61d8;
        case 0x2c61dcu: goto label_2c61dc;
        case 0x2c61e0u: goto label_2c61e0;
        case 0x2c61e4u: goto label_2c61e4;
        case 0x2c61e8u: goto label_2c61e8;
        case 0x2c61ecu: goto label_2c61ec;
        default: break;
    }

    ctx->pc = 0x2c60d8u;

label_2c60d8:
    // 0x2c60d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2c60d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_2c60dc:
    // 0x2c60dc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2c60dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_2c60e0:
    // 0x2c60e0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x2c60e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_2c60e4:
    // 0x2c60e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c60e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c60e8:
    // 0x2c60e8: 0xc0b1c22  jal         func_2C7088
label_2c60ec:
    if (ctx->pc == 0x2C60ECu) {
        ctx->pc = 0x2C60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C60E8u;
        // 0x2c60ec: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C60F0u;
        goto label_2c60f0;
    }
    ctx->pc = 0x2C60E8u;
    SET_GPR_U32(ctx, 31, 0x2C60F0u);
    ctx->pc = 0x2C60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C60E8u;
    // 0x2c60ec: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7088u, 0x2C60E8u, 0x2C60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C60F0u;
label_2c60f0:
    // 0x2c60f0: 0xc0b15fa  jal         func_2C57E8
label_2c60f4:
    if (ctx->pc == 0x2C60F4u) {
        ctx->pc = 0x2C60F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C60F0u;
        // 0x2c60f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C60F8u;
        goto label_2c60f8;
    }
    ctx->pc = 0x2C60F0u;
    SET_GPR_U32(ctx, 31, 0x2C60F8u);
    ctx->pc = 0x2C60F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C60F0u;
    // 0x2c60f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C57E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C57E8u, 0x2C60F0u, 0x2C60F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C60F8u;
label_2c60f8:
    // 0x2c60f8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x2c60f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
label_2c60fc:
    // 0x2c60fc: 0xc1f04ba  jal         func_7C12E8
label_2c6100:
    if (ctx->pc == 0x2C6100u) {
        ctx->pc = 0x2C6100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C60FCu;
        // 0x2c6100: 0x2484e430  addiu       $a0, $a0, -0x1BD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6104u;
        goto label_2c6104;
    }
    ctx->pc = 0x2C60FCu;
    SET_GPR_U32(ctx, 31, 0x2C6104u);
    ctx->pc = 0x2C6100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C60FCu;
    // 0x2c6100: 0x2484e430  addiu       $a0, $a0, -0x1BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C12E8u, 0x2C60FCu, 0x2C6104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6104u;
label_2c6104:
    // 0x2c6104: 0xc1ba566  jal         func_6E9598
label_2c6108:
    if (ctx->pc == 0x2C6108u) {
        ctx->pc = 0x2C6108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6104u;
        // 0x2c6108: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C610Cu;
        goto label_2c610c;
    }
    ctx->pc = 0x2C6104u;
    SET_GPR_U32(ctx, 31, 0x2C610Cu);
    ctx->pc = 0x2C6108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6104u;
    // 0x2c6108: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9598u, 0x2C6104u, 0x2C610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C610Cu;
label_2c610c:
    // 0x2c610c: 0xc1f00ae  jal         func_7C02B8
label_2c6110:
    if (ctx->pc == 0x2C6110u) {
        ctx->pc = 0x2C6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C610Cu;
        // 0x2c6110: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6114u;
        goto label_2c6114;
    }
    ctx->pc = 0x2C610Cu;
    SET_GPR_U32(ctx, 31, 0x2C6114u);
    ctx->pc = 0x2C6110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C610Cu;
    // 0x2c6110: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x2C610Cu, 0x2C6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6114u;
label_2c6114:
    // 0x2c6114: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c6114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
label_2c6118:
    // 0x2c6118: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_2c611c:
    if (ctx->pc == 0x2C611Cu) {
        ctx->pc = 0x2C611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6118u;
        // 0x2c611c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6120u;
        goto label_2c6120;
    }
    ctx->pc = 0x2C6118u;
    {
        const bool branch_taken_0x2c6118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6118u;
        // 0x2c611c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6118) {
            ctx->pc = 0x2C6138u;
            goto label_2c6138;
        }
    }
    ctx->pc = 0x2C6120u;
label_2c6120:
    // 0x2c6120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c6120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c6124:
    // 0x2c6124: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2c6124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2c6128:
    // 0x2c6128: 0xc0b1718  jal         func_2C5C60
label_2c612c:
    if (ctx->pc == 0x2C612Cu) {
        ctx->pc = 0x2C612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6128u;
        // 0x2c612c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6130u;
        goto label_2c6130;
    }
    ctx->pc = 0x2C6128u;
    SET_GPR_U32(ctx, 31, 0x2C6130u);
    ctx->pc = 0x2C612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6128u;
    // 0x2c612c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5C60u, 0x2C6128u, 0x2C6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6130u;
label_2c6130:
    // 0x2c6130: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c6134:
    if (ctx->pc == 0x2C6134u) {
        ctx->pc = 0x2C6138u;
        goto label_2c6138;
    }
    ctx->pc = 0x2C6130u;
    {
        const bool branch_taken_0x2c6130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6130) {
            ctx->pc = 0x2C6148u;
            goto label_2c6148;
        }
    }
    ctx->pc = 0x2C6138u;
label_2c6138:
    // 0x2c6138: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2c6138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2c613c:
    // 0x2c613c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x2c613cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_2c6140:
    // 0x2c6140: 0xc0b1772  jal         func_2C5DC8
label_2c6144:
    if (ctx->pc == 0x2C6144u) {
        ctx->pc = 0x2C6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6140u;
        // 0x2c6144: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6148u;
        goto label_2c6148;
    }
    ctx->pc = 0x2C6140u;
    SET_GPR_U32(ctx, 31, 0x2C6148u);
    ctx->pc = 0x2C6144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6140u;
    // 0x2c6144: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5DC8u, 0x2C6140u, 0x2C6148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6148u;
label_2c6148:
    // 0x2c6148: 0xc0b131a  jal         func_2C4C68
label_2c614c:
    if (ctx->pc == 0x2C614Cu) {
        ctx->pc = 0x2C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6148u;
        // 0x2c614c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6150u;
        goto label_2c6150;
    }
    ctx->pc = 0x2C6148u;
    SET_GPR_U32(ctx, 31, 0x2C6150u);
    ctx->pc = 0x2C614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6148u;
    // 0x2c614c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C6148u, 0x2C6150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6150u;
label_2c6150:
    // 0x2c6150: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_2c6154:
    if (ctx->pc == 0x2C6154u) {
        ctx->pc = 0x2C6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6150u;
        // 0x2c6154: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6158u;
        goto label_2c6158;
    }
    ctx->pc = 0x2C6150u;
    {
        const bool branch_taken_0x2c6150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6150) {
            ctx->pc = 0x2C6154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6150u;
            // 0x2c6154: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6170u;
            goto label_2c6170;
        }
    }
    ctx->pc = 0x2C6158u;
label_2c6158:
    // 0x2c6158: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2c6158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2c615c:
    // 0x2c615c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2c6160:
    if (ctx->pc == 0x2C6160u) {
        ctx->pc = 0x2C6160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C615Cu;
        // 0x2c6160: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6164u;
        goto label_2c6164;
    }
    ctx->pc = 0x2C615Cu;
    {
        const bool branch_taken_0x2c615c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c615c) {
            ctx->pc = 0x2C6160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C615Cu;
            // 0x2c6160: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6170u;
            goto label_2c6170;
        }
    }
    ctx->pc = 0x2C6164u;
label_2c6164:
    // 0x2c6164: 0x40f809  jalr        $v0
label_2c6168:
    if (ctx->pc == 0x2C6168u) {
        ctx->pc = 0x2C6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6164u;
        // 0x2c6168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C616Cu;
        goto label_2c616c;
    }
    ctx->pc = 0x2C6164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C616Cu);
        ctx->pc = 0x2C6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6164u;
        // 0x2c6168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6164u, 0x2C616Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C616Cu;
label_2c616c:
    // 0x2c616c: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
label_2c6170:
    // 0x2c6170: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2c6174:
    if (ctx->pc == 0x2C6174u) {
        ctx->pc = 0x2C6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6170u;
        // 0x2c6174: 0xc7ac00b0  lwc1        $f12, 0xB0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6178u;
        goto label_2c6178;
    }
    ctx->pc = 0x2C6170u;
    {
        const bool branch_taken_0x2c6170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6170u;
        // 0x2c6174: 0xc7ac00b0  lwc1        $f12, 0xB0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6170) {
            ctx->pc = 0x2C618Cu;
            goto label_2c618c;
        }
    }
    ctx->pc = 0x2C6178u;
label_2c6178:
    // 0x2c6178: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2c6178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2c617c:
    // 0x2c617c: 0xc0b1746  jal         func_2C5D18
label_2c6180:
    if (ctx->pc == 0x2C6180u) {
        ctx->pc = 0x2C6180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C617Cu;
        // 0x2c6180: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6184u;
        goto label_2c6184;
    }
    ctx->pc = 0x2C617Cu;
    SET_GPR_U32(ctx, 31, 0x2C6184u);
    ctx->pc = 0x2C6180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C617Cu;
    // 0x2c6180: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5D18u, 0x2C617Cu, 0x2C6184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6184u;
label_2c6184:
    // 0x2c6184: 0x10000007  b           . + 4 + (0x7 << 2)
label_2c6188:
    if (ctx->pc == 0x2C6188u) {
        ctx->pc = 0x2C6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6184u;
        // 0x2c6188: 0x8f831c40  lw          $v1, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C618Cu;
        goto label_2c618c;
    }
    ctx->pc = 0x2C6184u;
    {
        const bool branch_taken_0x2c6184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6184u;
        // 0x2c6188: 0x8f831c40  lw          $v1, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6184) {
            ctx->pc = 0x2C61A4u;
            goto label_2c61a4;
        }
    }
    ctx->pc = 0x2C618Cu;
label_2c618c:
    // 0x2c618c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c618cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2c6190:
    // 0x2c6190: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2c6190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2c6194:
    // 0x2c6194: 0xc0b17f2  jal         func_2C5FC8
label_2c6198:
    if (ctx->pc == 0x2C6198u) {
        ctx->pc = 0x2C6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6194u;
        // 0x2c6198: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C619Cu;
        goto label_2c619c;
    }
    ctx->pc = 0x2C6194u;
    SET_GPR_U32(ctx, 31, 0x2C619Cu);
    ctx->pc = 0x2C6198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6194u;
    // 0x2c6198: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5FC8u, 0x2C6194u, 0x2C619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C619Cu;
label_2c619c:
    // 0x2c619c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2c619cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_2c61a0:
    // 0x2c61a0: 0x8c63f3b0  lw          $v1, -0xC50($v1)
    ctx->pc = 0x2c61a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294964144)));
label_2c61a4:
    // 0x2c61a4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2c61a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2c61a8:
    // 0x2c61a8: 0x3c051100  lui         $a1, 0x1100
    ctx->pc = 0x2c61a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4352 << 16));
label_2c61ac:
    // 0x2c61ac: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x2c61acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
label_2c61b0:
    // 0x2c61b0: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x2c61b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_2c61b4:
    // 0x2c61b4: 0x2484d270  addiu       $a0, $a0, -0x2D90
    ctx->pc = 0x2c61b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955632));
label_2c61b8:
    // 0x2c61b8: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x2c61b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_2c61bc:
    // 0x2c61bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2c61bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_2c61c0:
    // 0x2c61c0: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x2c61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964144)));
label_2c61c4:
    // 0x2c61c4: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x2c61c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
label_2c61c8:
    // 0x2c61c8: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x2c61c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_2c61cc:
    // 0x2c61cc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2c61ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2c61d0:
    // 0x2c61d0: 0xc1f04ba  jal         func_7C12E8
label_2c61d4:
    if (ctx->pc == 0x2C61D4u) {
        ctx->pc = 0x2C61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C61D0u;
        // 0x2c61d4: 0xaf831c40  sw          $v1, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C61D8u;
        goto label_2c61d8;
    }
    ctx->pc = 0x2C61D0u;
    SET_GPR_U32(ctx, 31, 0x2C61D8u);
    ctx->pc = 0x2C61D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C61D0u;
    // 0x2c61d4: 0xaf831c40  sw          $v1, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C12E8u, 0x2C61D0u, 0x2C61D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C61D8u;
label_2c61d8:
    // 0x2c61d8: 0xc1f00ae  jal         func_7C02B8
label_2c61dc:
    if (ctx->pc == 0x2C61DCu) {
        ctx->pc = 0x2C61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C61D8u;
        // 0x2c61dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C61E0u;
        goto label_2c61e0;
    }
    ctx->pc = 0x2C61D8u;
    SET_GPR_U32(ctx, 31, 0x2C61E0u);
    ctx->pc = 0x2C61DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C61D8u;
    // 0x2c61dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x2C61D8u, 0x2C61E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C61E0u;
label_2c61e0:
    // 0x2c61e0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2c61e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2c61e4:
    // 0x2c61e4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x2c61e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_2c61e8:
    // 0x2c61e8: 0x3e00008  jr          $ra
label_2c61ec:
    if (ctx->pc == 0x2C61ECu) {
        ctx->pc = 0x2C61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C61E8u;
        // 0x2c61ec: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C61F0u;
        goto label_fallthrough_0x2c61e8;
    }
    ctx->pc = 0x2C61E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C61E8u;
        // 0x2c61ec: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C61E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c61e8:
    ctx->pc = 0x2C61F0u;
}
