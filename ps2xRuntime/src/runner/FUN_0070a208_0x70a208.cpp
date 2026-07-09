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

// Function: FUN_0070a208
// Address: 0x70a208 - 0x70a510
void FUN_0070a208_0x70a208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070a208_0x70a208");
#endif

    switch (ctx->pc) {
        case 0x70a258u: goto label_70a258;
        case 0x70a29cu: goto label_70a29c;
        case 0x70a2bcu: goto label_70a2bc;
        case 0x70a2c8u: goto label_70a2c8;
        case 0x70a2ecu: goto label_70a2ec;
        case 0x70a330u: goto label_70a330;
        case 0x70a350u: goto label_70a350;
        case 0x70a36cu: goto label_70a36c;
        case 0x70a388u: goto label_70a388;
        case 0x70a3a4u: goto label_70a3a4;
        case 0x70a3d4u: goto label_70a3d4;
        case 0x70a400u: goto label_70a400;
        case 0x70a460u: goto label_70a460;
        case 0x70a4acu: goto label_70a4ac;
        case 0x70a4e0u: goto label_70a4e0;
        default: break;
    }

    ctx->pc = 0x70a208u;

    // 0x70a208: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x70a208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x70a20c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x70a20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x70a210: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x70a210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x70a214: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x70a214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70a218: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x70a218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x70a21c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x70a21cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a220: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x70a220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x70a224: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x70a224u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a228: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x70a228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x70a22c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x70a22cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70a230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a234: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x70a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x70a238: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x70a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x70a23c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70a23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a240: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x70a240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x70a244: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x70a244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x70a248: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x70a248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x70a24c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x70a24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x70a250: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70A250u;
    SET_GPR_U32(ctx, 31, 0x70A258u);
    ctx->pc = 0x70A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A250u;
    // 0x70a254: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70A250u, 0x70A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A258u;
label_70a258:
    // 0x70a258: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x70a258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x70a25c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x70a25cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x70a260: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70a260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70a264: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a268: 0x24a54740  addiu       $a1, $a1, 0x4740
    ctx->pc = 0x70a268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18240));
    // 0x70a26c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a270: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x70a270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x70a274: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x70a274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a278: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x70a278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x70a27c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x70a27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x70a280: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x70a280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x70a284: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x70a284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x70a288: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x70a288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x70a28c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x70a28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x70a290: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x70a290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x70a294: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A294u;
    SET_GPR_U32(ctx, 31, 0x70A29Cu);
    ctx->pc = 0x70A298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A294u;
    // 0x70a298: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A294u, 0x70A29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A29Cu;
label_70a29c:
    // 0x70a29c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a2a0: 0x8fa9004c  lw          $t1, 0x4C($sp)
    ctx->pc = 0x70a2a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x70a2a4: 0x24a54788  addiu       $a1, $a1, 0x4788
    ctx->pc = 0x70a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18312));
    // 0x70a2a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70a2a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a2ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a2b0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x70a2b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a2b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A2B4u;
    SET_GPR_U32(ctx, 31, 0x70A2BCu);
    ctx->pc = 0x70A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A2B4u;
    // 0x70a2b8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A2B4u, 0x70A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A2BCu;
label_70a2bc:
    // 0x70a2bc: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x70A2BCu;
    {
        const bool branch_taken_0x70a2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A2BCu;
        // 0x70a2c0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a2bc) {
            ctx->pc = 0x70A4D0u;
            goto label_70a4d0;
        }
    }
    ctx->pc = 0x70A2C4u;
    // 0x70a2c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_70a2c8:
    // 0x70a2c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a2cc: 0x244547e8  addiu       $a1, $v0, 0x47E8
    ctx->pc = 0x70a2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18408));
    // 0x70a2d0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x70a2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70a2d4: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x70a2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x70a2d8: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x70a2d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x70a2dc: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x70a2dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x70a2e0: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x70a2e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x70a2e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A2E4u;
    SET_GPR_U32(ctx, 31, 0x70A2ECu);
    ctx->pc = 0x70A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A2E4u;
    // 0x70a2e8: 0x27ab0054  addiu       $t3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A2E4u, 0x70A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A2ECu;
label_70a2ec:
    // 0x70a2ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70a2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a2f0: 0x16200076  bnez        $s1, . + 4 + (0x76 << 2)
    ctx->pc = 0x70A2F0u;
    {
        const bool branch_taken_0x70a2f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A2F0u;
        // 0x70a2f4: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a2f0) {
            ctx->pc = 0x70A4CCu;
            goto label_70a4cc;
        }
    }
    ctx->pc = 0x70A2F8u;
    // 0x70a2f8: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x70a2f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x70a2fc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70A2FCu;
    {
        const bool branch_taken_0x70a2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A2FCu;
        // 0x70a300: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a2fc) {
            ctx->pc = 0x70A31Cu;
            goto label_70a31c;
        }
    }
    ctx->pc = 0x70A304u;
    // 0x70a304: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x70a304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x70a308: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x70a308u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x70a30c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70A30Cu;
    {
        const bool branch_taken_0x70a30c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x70a30c) {
            ctx->pc = 0x70A310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A30Cu;
            // 0x70a310: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A314u;
            goto label_70a314;
        }
    }
    ctx->pc = 0x70A314u;
label_70a314:
    // 0x70a314: 0x1012  mflo        $v0
    ctx->pc = 0x70a314u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x70a318: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x70a318u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70a31c:
    // 0x70a31c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x70a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x70a320: 0x18400068  blez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x70A320u;
    {
        const bool branch_taken_0x70a320 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x70A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A320u;
        // 0x70a324: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a320) {
            ctx->pc = 0x70A4C4u;
            goto label_70a4c4;
        }
    }
    ctx->pc = 0x70A328u;
    // 0x70a328: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x70a328u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x70a32c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x70a32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_70a330:
    // 0x70a330: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x70a330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a334: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x70a334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x70a338: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x70a338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x70a33c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70A33Cu;
    {
        const bool branch_taken_0x70a33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A33Cu;
        // 0x70a340: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a33c) {
            ctx->pc = 0x70A358u;
            goto label_70a358;
        }
    }
    ctx->pc = 0x70A344u;
    // 0x70a344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a348: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x70A348u;
    SET_GPR_U32(ctx, 31, 0x70A350u);
    ctx->pc = 0x70A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A348u;
    // 0x70a34c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x70A348u, 0x70A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A350u;
label_70a350:
    // 0x70a350: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x70a350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x70a354: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x70a354u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_70a358:
    // 0x70a358: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x70a358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70a35c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x70a35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x70a360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a364: 0xc1bd0ca  jal         func_6F4328
    ctx->pc = 0x70A364u;
    SET_GPR_U32(ctx, 31, 0x70A36Cu);
    ctx->pc = 0x70A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A364u;
    // 0x70a368: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4328u, 0x70A364u, 0x70A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A36Cu;
label_70a36c:
    // 0x70a36c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x70a36cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a370: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x70a370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x70a374: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70a374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70a378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a37c: 0x24454850  addiu       $a1, $v0, 0x4850
    ctx->pc = 0x70a37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18512));
    // 0x70a380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A380u;
    SET_GPR_U32(ctx, 31, 0x70A388u);
    ctx->pc = 0x70A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A380u;
    // 0x70a384: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A380u, 0x70A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A388u;
label_70a388:
    // 0x70a388: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x70a388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x70a38c: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x70a38cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x70a390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a394: 0x24654890  addiu       $a1, $v1, 0x4890
    ctx->pc = 0x70a394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18576));
    // 0x70a398: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x70a398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a39c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A39Cu;
    SET_GPR_U32(ctx, 31, 0x70A3A4u);
    ctx->pc = 0x70A3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A39Cu;
    // 0x70a3a0: 0x27a7005c  addiu       $a3, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A39Cu, 0x70A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A3A4u;
label_70a3a4:
    // 0x70a3a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70a3a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a3a8: 0x16200042  bnez        $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x70A3A8u;
    {
        const bool branch_taken_0x70a3a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A3A8u;
        // 0x70a3ac: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a3a8) {
            ctx->pc = 0x70A4B4u;
            goto label_70a4b4;
        }
    }
    ctx->pc = 0x70A3B0u;
    // 0x70a3b0: 0x8fa90058  lw          $t1, 0x58($sp)
    ctx->pc = 0x70a3b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x70a3b4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70a3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70a3b8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x70a3b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a3c0: 0x244548d0  addiu       $a1, $v0, 0x48D0
    ctx->pc = 0x70a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18640));
    // 0x70a3c4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x70a3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x70a3c8: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x70a3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x70a3cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A3CCu;
    SET_GPR_U32(ctx, 31, 0x70A3D4u);
    ctx->pc = 0x70A3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A3CCu;
    // 0x70a3d0: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A3CCu, 0x70A3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A3D4u;
label_70a3d4:
    // 0x70a3d4: 0x8fb00048  lw          $s0, 0x48($sp)
    ctx->pc = 0x70a3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x70a3d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70a3d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a3dc: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70A3DCu;
    {
        const bool branch_taken_0x70a3dc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x70a3dc) {
            ctx->pc = 0x70A3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A3DCu;
            // 0x70a3e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A3E4u;
            goto label_70a3e4;
        }
    }
    ctx->pc = 0x70A3E4u;
label_70a3e4:
    // 0x70a3e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a3e8: 0x6020001  bltzl       $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x70A3E8u;
    {
        const bool branch_taken_0x70a3e8 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x70a3e8) {
            ctx->pc = 0x70A3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A3E8u;
            // 0x70a3ec: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A3F0u;
            goto label_70a3f0;
        }
    }
    ctx->pc = 0x70A3F0u;
label_70a3f0:
    // 0x70a3f0: 0x21e001a  div         $zero, $s0, $fp
    ctx->pc = 0x70a3f0u;
    { int32_t divisor = GPR_S32(ctx, 30);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x70a3f4: 0x8012  mflo        $s0
    ctx->pc = 0x70a3f4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x70a3f8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x70A3F8u;
    SET_GPR_U32(ctx, 31, 0x70A400u);
    ctx->pc = 0x70A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A3F8u;
    // 0x70a3fc: 0x102840  sll         $a1, $s0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x70A3F8u, 0x70A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A400u;
label_70a400:
    // 0x70a400: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x70a400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x70a404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70a404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70a408: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70a408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x70a40c: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x70A40Cu;
    {
        const bool branch_taken_0x70a40c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A40Cu;
        // 0x70a410: 0x704023  subu        $t0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a40c) {
            ctx->pc = 0x70A468u;
            goto label_70a468;
        }
    }
    ctx->pc = 0x70A414u;
    // 0x70a414: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x70a414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70a418: 0x1122018  mult        $a0, $t0, $s2
    ctx->pc = 0x70a418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x70a41c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x70a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x70a420: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x70a420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x70a424: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x70a424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x70a428: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x70A428u;
    {
        const bool branch_taken_0x70a428 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A428u;
        // 0x70a42c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a428) {
            ctx->pc = 0x70A444u;
            goto label_70a444;
        }
    }
    ctx->pc = 0x70A430u;
    // 0x70a430: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x70a430u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x70a434: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70A434u;
    {
        const bool branch_taken_0x70a434 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x70a434) {
            ctx->pc = 0x70A438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A434u;
            // 0x70a438: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A43Cu;
            goto label_70a43c;
        }
    }
    ctx->pc = 0x70A43Cu;
label_70a43c:
    // 0x70a43c: 0x1012  mflo        $v0
    ctx->pc = 0x70a43cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x70a440: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x70a440u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70a444:
    // 0x70a444: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70a444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70a448: 0x8fa90058  lw          $t1, 0x58($sp)
    ctx->pc = 0x70a448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x70a44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a450: 0x24454928  addiu       $a1, $v0, 0x4928
    ctx->pc = 0x70a450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18728));
    // 0x70a454: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x70a454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A458u;
    SET_GPR_U32(ctx, 31, 0x70A460u);
    ctx->pc = 0x70A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A458u;
    // 0x70a45c: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A458u, 0x70A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A460u;
label_70a460:
    // 0x70a460: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x70A460u;
    {
        const bool branch_taken_0x70a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A460u;
        // 0x70a464: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a460) {
            ctx->pc = 0x70A4B0u;
            goto label_70a4b0;
        }
    }
    ctx->pc = 0x70A468u;
label_70a468:
    // 0x70a468: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x70a468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x70a46c: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x70A46Cu;
    {
        const bool branch_taken_0x70a46c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x70A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A46Cu;
        // 0x70a470: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a46c) {
            ctx->pc = 0x70A4B4u;
            goto label_70a4b4;
        }
    }
    ctx->pc = 0x70A474u;
    // 0x70a474: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x70a474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x70a478: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x70a478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a47c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x70a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x70a480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a484: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x70a484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x70a488: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x70a488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a48c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x70a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x70a490: 0x8fa9004c  lw          $t1, 0x4C($sp)
    ctx->pc = 0x70a490u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x70a494: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x70a494u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70a498: 0x24654978  addiu       $a1, $v1, 0x4978
    ctx->pc = 0x70a498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18808));
    // 0x70a49c: 0x8fab0058  lw          $t3, 0x58($sp)
    ctx->pc = 0x70a49cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x70a4a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x70a4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x70a4a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A4A4u;
    SET_GPR_U32(ctx, 31, 0x70A4ACu);
    ctx->pc = 0x70A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A4A4u;
    // 0x70a4a8: 0xafb50008  sw          $s5, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A4A4u, 0x70A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A4ACu;
label_70a4ac:
    // 0x70a4ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70a4acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70a4b0:
    // 0x70a4b0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x70a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_70a4b4:
    // 0x70a4b4: 0x293a021  addu        $s4, $s4, $s3
    ctx->pc = 0x70a4b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x70a4b8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x70a4b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x70a4bc: 0x5440ff9c  bnel        $v0, $zero, . + 4 + (-0x64 << 2)
    ctx->pc = 0x70A4BCu;
    {
        const bool branch_taken_0x70a4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70a4bc) {
            ctx->pc = 0x70A4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A4BCu;
            // 0x70a4c0: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70a330;
        }
    }
    ctx->pc = 0x70A4C4u;
label_70a4c4:
    // 0x70a4c4: 0x1220ff80  beqz        $s1, . + 4 + (-0x80 << 2)
    ctx->pc = 0x70A4C4u;
    {
        const bool branch_taken_0x70a4c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A4C4u;
        // 0x70a4c8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a4c4) {
            ctx->pc = 0x70A2C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70a2c8;
        }
    }
    ctx->pc = 0x70A4CCu;
label_70a4cc:
    // 0x70a4cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x70a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_70a4d0:
    // 0x70a4d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70A4D0u;
    {
        const bool branch_taken_0x70a4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A4D0u;
        // 0x70a4d4: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a4d0) {
            ctx->pc = 0x70A4E4u;
            goto label_70a4e4;
        }
    }
    ctx->pc = 0x70A4D8u;
    // 0x70a4d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x70A4D8u;
    SET_GPR_U32(ctx, 31, 0x70A4E0u);
    ctx->pc = 0x70A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A4D8u;
    // 0x70a4dc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x70A4D8u, 0x70A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A4E0u;
label_70a4e0:
    // 0x70a4e0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x70a4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_70a4e4:
    // 0x70a4e4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x70a4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x70a4e8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x70a4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x70a4ec: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x70a4ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x70a4f0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x70a4f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x70a4f4: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x70a4f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x70a4f8: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x70a4f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70a4fc: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x70a4fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70a500: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x70a500u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70a504: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x70a504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70a508: 0x3e00008  jr          $ra
    ctx->pc = 0x70A508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A508u;
        // 0x70a50c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A510u;
}
