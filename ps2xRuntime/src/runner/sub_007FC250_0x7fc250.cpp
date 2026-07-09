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

// Function: sub_007FC250
// Address: 0x7fc250 - 0x7fc358
void sub_007FC250_0x7fc250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FC250_0x7fc250");
#endif

    switch (ctx->pc) {
        case 0x7fc284u: goto label_7fc284;
        case 0x7fc2acu: goto label_7fc2ac;
        case 0x7fc2c4u: goto label_7fc2c4;
        case 0x7fc2dcu: goto label_7fc2dc;
        case 0x7fc304u: goto label_7fc304;
        case 0x7fc31cu: goto label_7fc31c;
        case 0x7fc334u: goto label_7fc334;
        default: break;
    }

    ctx->pc = 0x7fc250u;

    // 0x7fc250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7fc250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7fc254: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7fc254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7fc258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7fc258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7fc25c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7fc25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc260: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7fc260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7fc264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7fc264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc268: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x7fc268u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7fc26c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7fc26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7fc270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fc270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fc274: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fc274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fc278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc27c: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FC27Cu;
    SET_GPR_U32(ctx, 31, 0x7FC284u);
    ctx->pc = 0x7FC280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC27Cu;
    // 0x7fc280: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FC27Cu, 0x7FC284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC284u;
label_7fc284:
    // 0x7fc284: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fc284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc288: 0x1620002b  bnez        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x7FC288u;
    {
        const bool branch_taken_0x7fc288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC288u;
        // 0x7fc28c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc288) {
            ctx->pc = 0x7FC338u;
            goto label_7fc338;
        }
    }
    ctx->pc = 0x7FC290u;
    // 0x7fc290: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7fc290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fc294: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fc294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fc298: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7FC298u;
    {
        const bool branch_taken_0x7fc298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC298u;
        // 0x7fc29c: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc298) {
            ctx->pc = 0x7FC2DCu;
            goto label_7fc2dc;
        }
    }
    ctx->pc = 0x7FC2A0u;
    // 0x7fc2a0: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x7fc2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7fc2a4: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FC2A4u;
    SET_GPR_U32(ctx, 31, 0x7FC2ACu);
    ctx->pc = 0x7FC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC2A4u;
    // 0x7fc2a8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FC2A4u, 0x7FC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC2ACu;
label_7fc2ac:
    // 0x7fc2ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fc2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc2b0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FC2B0u;
    {
        const bool branch_taken_0x7fc2b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC2B0u;
        // 0x7fc2b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc2b0) {
            ctx->pc = 0x7FC2C8u;
            goto label_7fc2c8;
        }
    }
    ctx->pc = 0x7FC2B8u;
    // 0x7fc2b8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7fc2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fc2bc: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FC2BCu;
    SET_GPR_U32(ctx, 31, 0x7FC2C4u);
    ctx->pc = 0x7FC2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC2BCu;
    // 0x7fc2c0: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FC2BCu, 0x7FC2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC2C4u;
label_7fc2c4:
    // 0x7fc2c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fc2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc2c8:
    // 0x7fc2c8: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FC2C8u;
    {
        const bool branch_taken_0x7fc2c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC2C8u;
        // 0x7fc2cc: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc2c8) {
            ctx->pc = 0x7FC2DCu;
            goto label_7fc2dc;
        }
    }
    ctx->pc = 0x7FC2D0u;
    // 0x7fc2d0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7fc2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fc2d4: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FC2D4u;
    SET_GPR_U32(ctx, 31, 0x7FC2DCu);
    ctx->pc = 0x7FC2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC2D4u;
    // 0x7fc2d8: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FC2D4u, 0x7FC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC2DCu;
label_7fc2dc:
    // 0x7fc2dc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fc2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fc2e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fc2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fc2e4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FC2E4u;
    {
        const bool branch_taken_0x7fc2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC2E4u;
        // 0x7fc2e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc2e4) {
            ctx->pc = 0x7FC338u;
            goto label_7fc338;
        }
    }
    ctx->pc = 0x7FC2ECu;
    // 0x7fc2ec: 0x56200013  bnel        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7FC2ECu;
    {
        const bool branch_taken_0x7fc2ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc2ec) {
            ctx->pc = 0x7FC2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC2ECu;
            // 0x7fc2f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC33Cu;
            goto label_7fc33c;
        }
    }
    ctx->pc = 0x7FC2F4u;
    // 0x7fc2f4: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fc2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    // 0x7fc2f8: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x7fc2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x7fc2fc: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FC2FCu;
    SET_GPR_U32(ctx, 31, 0x7FC304u);
    ctx->pc = 0x7FC300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC2FCu;
    // 0x7fc300: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FC2FCu, 0x7FC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC304u;
label_7fc304:
    // 0x7fc304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fc304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc308: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FC308u;
    {
        const bool branch_taken_0x7fc308 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC308u;
        // 0x7fc30c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc308) {
            ctx->pc = 0x7FC320u;
            goto label_7fc320;
        }
    }
    ctx->pc = 0x7FC310u;
    // 0x7fc310: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x7fc310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7fc314: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FC314u;
    SET_GPR_U32(ctx, 31, 0x7FC31Cu);
    ctx->pc = 0x7FC318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC314u;
    // 0x7fc318: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FC314u, 0x7FC31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC31Cu;
label_7fc31c:
    // 0x7fc31c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fc31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc320:
    // 0x7fc320: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FC320u;
    {
        const bool branch_taken_0x7fc320 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC320u;
        // 0x7fc324: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc320) {
            ctx->pc = 0x7FC334u;
            goto label_7fc334;
        }
    }
    ctx->pc = 0x7FC328u;
    // 0x7fc328: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x7fc328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fc32c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FC32Cu;
    SET_GPR_U32(ctx, 31, 0x7FC334u);
    ctx->pc = 0x7FC330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC32Cu;
    // 0x7fc330: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FC32Cu, 0x7FC334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC334u;
label_7fc334:
    // 0x7fc334: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7fc334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fc338:
    // 0x7fc338: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7fc338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7fc33c:
    // 0x7fc33c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7fc33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fc340: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7fc340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fc344: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7fc344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fc348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fc348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fc34c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FC34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC34Cu;
        // 0x7fc350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FC354u;
    // 0x7fc354: 0x0  nop
    ctx->pc = 0x7fc354u;
    // NOP
}
