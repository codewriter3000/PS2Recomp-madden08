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

// Function: sub_0038A230
// Address: 0x38a230 - 0x38a338
void sub_0038A230_0x38a230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038A230_0x38a230");
#endif

    switch (ctx->pc) {
        case 0x38a230u: goto label_38a230;
        case 0x38a234u: goto label_38a234;
        case 0x38a238u: goto label_38a238;
        case 0x38a23cu: goto label_38a23c;
        case 0x38a240u: goto label_38a240;
        case 0x38a244u: goto label_38a244;
        case 0x38a248u: goto label_38a248;
        case 0x38a24cu: goto label_38a24c;
        case 0x38a250u: goto label_38a250;
        case 0x38a254u: goto label_38a254;
        case 0x38a258u: goto label_38a258;
        case 0x38a25cu: goto label_38a25c;
        case 0x38a260u: goto label_38a260;
        case 0x38a264u: goto label_38a264;
        case 0x38a268u: goto label_38a268;
        case 0x38a26cu: goto label_38a26c;
        case 0x38a270u: goto label_38a270;
        case 0x38a274u: goto label_38a274;
        case 0x38a278u: goto label_38a278;
        case 0x38a27cu: goto label_38a27c;
        case 0x38a280u: goto label_38a280;
        case 0x38a284u: goto label_38a284;
        case 0x38a288u: goto label_38a288;
        case 0x38a28cu: goto label_38a28c;
        case 0x38a290u: goto label_38a290;
        case 0x38a294u: goto label_38a294;
        case 0x38a298u: goto label_38a298;
        case 0x38a29cu: goto label_38a29c;
        case 0x38a2a0u: goto label_38a2a0;
        case 0x38a2a4u: goto label_38a2a4;
        case 0x38a2a8u: goto label_38a2a8;
        case 0x38a2acu: goto label_38a2ac;
        case 0x38a2b0u: goto label_38a2b0;
        case 0x38a2b4u: goto label_38a2b4;
        case 0x38a2b8u: goto label_38a2b8;
        case 0x38a2bcu: goto label_38a2bc;
        case 0x38a2c0u: goto label_38a2c0;
        case 0x38a2c4u: goto label_38a2c4;
        case 0x38a2c8u: goto label_38a2c8;
        case 0x38a2ccu: goto label_38a2cc;
        case 0x38a2d0u: goto label_38a2d0;
        case 0x38a2d4u: goto label_38a2d4;
        case 0x38a2d8u: goto label_38a2d8;
        case 0x38a2dcu: goto label_38a2dc;
        case 0x38a2e0u: goto label_38a2e0;
        case 0x38a2e4u: goto label_38a2e4;
        case 0x38a2e8u: goto label_38a2e8;
        case 0x38a2ecu: goto label_38a2ec;
        case 0x38a2f0u: goto label_38a2f0;
        case 0x38a2f4u: goto label_38a2f4;
        case 0x38a2f8u: goto label_38a2f8;
        case 0x38a2fcu: goto label_38a2fc;
        case 0x38a300u: goto label_38a300;
        case 0x38a304u: goto label_38a304;
        case 0x38a308u: goto label_38a308;
        case 0x38a30cu: goto label_38a30c;
        case 0x38a310u: goto label_38a310;
        case 0x38a314u: goto label_38a314;
        case 0x38a318u: goto label_38a318;
        case 0x38a31cu: goto label_38a31c;
        case 0x38a320u: goto label_38a320;
        case 0x38a324u: goto label_38a324;
        case 0x38a328u: goto label_38a328;
        case 0x38a32cu: goto label_38a32c;
        case 0x38a330u: goto label_38a330;
        case 0x38a334u: goto label_38a334;
        default: break;
    }

    ctx->pc = 0x38a230u;

label_38a230:
    // 0x38a230: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x38a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_38a234:
    // 0x38a234: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x38a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_38a238:
    // 0x38a238: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x38a238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a23c:
    // 0x38a23c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x38a23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_38a240:
    // 0x38a240: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x38a240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_38a244:
    // 0x38a244: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x38a244u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38a248:
    // 0x38a248: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x38a248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_38a24c:
    // 0x38a24c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x38a24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_38a250:
    // 0x38a250: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x38a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_38a254:
    // 0x38a254: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x38a254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_38a258:
    // 0x38a258: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x38a258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_38a25c:
    // 0x38a25c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a260:
    // 0x38a260: 0xc0e25bc  jal         func_3896F0
label_38a264:
    if (ctx->pc == 0x38A264u) {
        ctx->pc = 0x38A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A260u;
        // 0x38a264: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A268u;
        goto label_38a268;
    }
    ctx->pc = 0x38A260u;
    SET_GPR_U32(ctx, 31, 0x38A268u);
    ctx->pc = 0x38A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A260u;
    // 0x38a264: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x38A260u, 0x38A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A268u;
label_38a268:
    // 0x38a268: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_38a26c:
    if (ctx->pc == 0x38A26Cu) {
        ctx->pc = 0x38A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A268u;
        // 0x38a26c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A270u;
        goto label_38a270;
    }
    ctx->pc = 0x38A268u;
    {
        const bool branch_taken_0x38a268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A268u;
        // 0x38a26c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a268) {
            ctx->pc = 0x38A300u;
            goto label_38a300;
        }
    }
    ctx->pc = 0x38A270u;
label_38a270:
    // 0x38a270: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x38a270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38a274:
    // 0x38a274: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x38a274u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_38a278:
    // 0x38a278: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_38a27c:
    if (ctx->pc == 0x38A27Cu) {
        ctx->pc = 0x38A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A278u;
        // 0x38a27c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A280u;
        goto label_38a280;
    }
    ctx->pc = 0x38A278u;
    {
        const bool branch_taken_0x38a278 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A278u;
        // 0x38a27c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a278) {
            ctx->pc = 0x38A300u;
            goto label_38a300;
        }
    }
    ctx->pc = 0x38A280u;
label_38a280:
    // 0x38a280: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x38a280u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38a284:
    // 0x38a284: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38a284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38a288:
    // 0x38a288: 0xc116efa  jal         func_45BBE8
label_38a28c:
    if (ctx->pc == 0x38A28Cu) {
        ctx->pc = 0x38A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A288u;
        // 0x38a28c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A290u;
        goto label_38a290;
    }
    ctx->pc = 0x38A288u;
    SET_GPR_U32(ctx, 31, 0x38A290u);
    ctx->pc = 0x38A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A288u;
    // 0x38a28c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38A288u, 0x38A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A290u;
label_38a290:
    // 0x38a290: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a294:
    // 0x38a294: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a298:
    // 0x38a298: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38a298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a29c:
    // 0x38a29c: 0xa0f809  jalr        $a1
label_38a2a0:
    if (ctx->pc == 0x38A2A0u) {
        ctx->pc = 0x38A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A29Cu;
        // 0x38a2a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A2A4u;
        goto label_38a2a4;
    }
    ctx->pc = 0x38A29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A2A4u);
        ctx->pc = 0x38A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A29Cu;
        // 0x38a2a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A29Cu, 0x38A2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A2A4u;
label_38a2a4:
    // 0x38a2a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a2a8:
    // 0x38a2a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38a2a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38a2ac:
    // 0x38a2ac: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38a2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38a2b0:
    // 0x38a2b0: 0xa0f809  jalr        $a1
label_38a2b4:
    if (ctx->pc == 0x38A2B4u) {
        ctx->pc = 0x38A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2B0u;
        // 0x38a2b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A2B8u;
        goto label_38a2b8;
    }
    ctx->pc = 0x38A2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A2B8u);
        ctx->pc = 0x38A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2B0u;
        // 0x38a2b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A2B0u, 0x38A2B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A2B8u;
label_38a2b8:
    // 0x38a2b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a2b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a2bc:
    // 0x38a2bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a2c0:
    // 0x38a2c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a2c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a2c4:
    // 0x38a2c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a2c8:
    // 0x38a2c8: 0x40f809  jalr        $v0
label_38a2cc:
    if (ctx->pc == 0x38A2CCu) {
        ctx->pc = 0x38A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2C8u;
        // 0x38a2cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A2D0u;
        goto label_38a2d0;
    }
    ctx->pc = 0x38A2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A2D0u);
        ctx->pc = 0x38A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2C8u;
        // 0x38a2cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A2C8u, 0x38A2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A2D0u;
label_38a2d0:
    // 0x38a2d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38a2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a2d4:
    // 0x38a2d4: 0xc0d9d72  jal         func_3675C8
label_38a2d8:
    if (ctx->pc == 0x38A2D8u) {
        ctx->pc = 0x38A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2D4u;
        // 0x38a2d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A2DCu;
        goto label_38a2dc;
    }
    ctx->pc = 0x38A2D4u;
    SET_GPR_U32(ctx, 31, 0x38A2DCu);
    ctx->pc = 0x38A2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A2D4u;
    // 0x38a2d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x38A2D4u, 0x38A2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A2DCu;
label_38a2dc:
    // 0x38a2dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38a2dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a2e0:
    // 0x38a2e0: 0x16570004  bne         $s2, $s7, . + 4 + (0x4 << 2)
label_38a2e4:
    if (ctx->pc == 0x38A2E4u) {
        ctx->pc = 0x38A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2E0u;
        // 0x38a2e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A2E8u;
        goto label_38a2e8;
    }
    ctx->pc = 0x38A2E0u;
    {
        const bool branch_taken_0x38a2e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        ctx->pc = 0x38A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2E0u;
        // 0x38a2e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a2e0) {
            ctx->pc = 0x38A2F4u;
            goto label_38a2f4;
        }
    }
    ctx->pc = 0x38A2E8u;
label_38a2e8:
    // 0x38a2e8: 0xae900060  sw          $s0, 0x60($s4)
    ctx->pc = 0x38a2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 16));
label_38a2ec:
    // 0x38a2ec: 0x10000006  b           . + 4 + (0x6 << 2)
label_38a2f0:
    if (ctx->pc == 0x38A2F0u) {
        ctx->pc = 0x38A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2ECu;
        // 0x38a2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A2F4u;
        goto label_38a2f4;
    }
    ctx->pc = 0x38A2ECu;
    {
        const bool branch_taken_0x38a2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2ECu;
        // 0x38a2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a2ec) {
            ctx->pc = 0x38A308u;
            goto label_38a308;
        }
    }
    ctx->pc = 0x38A2F4u;
label_38a2f4:
    // 0x38a2f4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x38a2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38a2f8:
    // 0x38a2f8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_38a2fc:
    if (ctx->pc == 0x38A2FCu) {
        ctx->pc = 0x38A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2F8u;
        // 0x38a2fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A300u;
        goto label_38a300;
    }
    ctx->pc = 0x38A2F8u;
    {
        const bool branch_taken_0x38a2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A2F8u;
        // 0x38a2fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a2f8) {
            ctx->pc = 0x38A288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38a288;
        }
    }
    ctx->pc = 0x38A300u;
label_38a300:
    // 0x38a300: 0xae800060  sw          $zero, 0x60($s4)
    ctx->pc = 0x38a300u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 0));
label_38a304:
    // 0x38a304: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x38a304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38a308:
    // 0x38a308: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x38a308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_38a30c:
    // 0x38a30c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x38a30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38a310:
    // 0x38a310: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x38a310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38a314:
    // 0x38a314: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x38a314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38a318:
    // 0x38a318: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x38a318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38a31c:
    // 0x38a31c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x38a31cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38a320:
    // 0x38a320: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x38a320u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a324:
    // 0x38a324: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x38a324u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a328:
    // 0x38a328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a32c:
    // 0x38a32c: 0x3e00008  jr          $ra
label_38a330:
    if (ctx->pc == 0x38A330u) {
        ctx->pc = 0x38A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A32Cu;
        // 0x38a330: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A334u;
        goto label_38a334;
    }
    ctx->pc = 0x38A32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A32Cu;
        // 0x38a330: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A334u;
label_38a334:
    // 0x38a334: 0x0  nop
    ctx->pc = 0x38a334u;
    // NOP
}
