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

// Function: sub_0059E230
// Address: 0x59e230 - 0x59e508
void sub_0059E230_0x59e230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059E230_0x59e230");
#endif

    switch (ctx->pc) {
        case 0x59e270u: goto label_59e270;
        case 0x59e2a0u: goto label_59e2a0;
        case 0x59e2acu: goto label_59e2ac;
        case 0x59e2bcu: goto label_59e2bc;
        case 0x59e2ccu: goto label_59e2cc;
        case 0x59e2d4u: goto label_59e2d4;
        case 0x59e2dcu: goto label_59e2dc;
        case 0x59e2ecu: goto label_59e2ec;
        case 0x59e2fcu: goto label_59e2fc;
        case 0x59e30cu: goto label_59e30c;
        case 0x59e314u: goto label_59e314;
        case 0x59e35cu: goto label_59e35c;
        case 0x59e36cu: goto label_59e36c;
        case 0x59e378u: goto label_59e378;
        case 0x59e380u: goto label_59e380;
        case 0x59e388u: goto label_59e388;
        case 0x59e390u: goto label_59e390;
        case 0x59e398u: goto label_59e398;
        case 0x59e3c4u: goto label_59e3c4;
        case 0x59e3d4u: goto label_59e3d4;
        case 0x59e3e8u: goto label_59e3e8;
        case 0x59e3f0u: goto label_59e3f0;
        case 0x59e3fcu: goto label_59e3fc;
        case 0x59e404u: goto label_59e404;
        case 0x59e40cu: goto label_59e40c;
        case 0x59e414u: goto label_59e414;
        case 0x59e440u: goto label_59e440;
        case 0x59e45cu: goto label_59e45c;
        case 0x59e48cu: goto label_59e48c;
        case 0x59e4a0u: goto label_59e4a0;
        case 0x59e4b0u: goto label_59e4b0;
        case 0x59e4d8u: goto label_59e4d8;
        case 0x59e4ecu: goto label_59e4ec;
        case 0x59e4fcu: goto label_59e4fc;
        default: break;
    }

    ctx->pc = 0x59e230u;

label_59e230:
    // 0x59e230: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59E230u;
    {
        const bool branch_taken_0x59e230 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x59E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E230u;
        // 0x59e234: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e230) {
            ctx->pc = 0x59E240u;
            goto label_59e240;
        }
    }
    ctx->pc = 0x59E238u;
    // 0x59e238: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59E238u;
    {
        const bool branch_taken_0x59e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E238u;
        // 0x59e23c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e238) {
            ctx->pc = 0x59E258u;
            goto label_59e258;
        }
    }
    ctx->pc = 0x59E240u;
label_59e240:
    // 0x59e240: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59E240u;
    {
        const bool branch_taken_0x59e240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x59E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E240u;
        // 0x59e244: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e240) {
            ctx->pc = 0x59E258u;
            goto label_59e258;
        }
    }
    ctx->pc = 0x59E248u;
    // 0x59e248: 0x38a30002  xori        $v1, $a1, 0x2
    ctx->pc = 0x59e248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x59e24c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x59e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x59e250: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x59e250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x59e254: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x59e254u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_59e258:
    // 0x59e258: 0x3e00008  jr          $ra
    ctx->pc = 0x59E258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E258u;
        // 0x59e25c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E260u;
    // 0x59e260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e268: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E268u;
    SET_GPR_U32(ctx, 31, 0x59E270u);
    ctx->pc = 0x59E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E268u;
    // 0x59e26c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E268u, 0x59E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E270u;
label_59e270:
    // 0x59e270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e274: 0x3e00008  jr          $ra
    ctx->pc = 0x59E274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E274u;
        // 0x59e278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E27Cu;
    // 0x59e27c: 0x0  nop
    ctx->pc = 0x59e27cu;
    // NOP
    // 0x59e280: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59e284: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59e284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59e288: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59e288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59e28c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59e28cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e290: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59e290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59e294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59e294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59e298: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x59E298u;
    SET_GPR_U32(ctx, 31, 0x59E2A0u);
    ctx->pc = 0x59E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E298u;
    // 0x59e29c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x59E298u, 0x59E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2A0u;
label_59e2a0:
    // 0x59e2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59e2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e2a4: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E2A4u;
    SET_GPR_U32(ctx, 31, 0x59E2ACu);
    ctx->pc = 0x59E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E2A4u;
    // 0x59e2a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E2A4u, 0x59E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2ACu;
label_59e2ac:
    // 0x59e2ac: 0x52000081  beql        $s0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x59E2ACu;
    {
        const bool branch_taken_0x59e2ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e2ac) {
            ctx->pc = 0x59E2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E2ACu;
            // 0x59e2b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E4B4u;
            goto label_59e4b4;
        }
    }
    ctx->pc = 0x59E2B4u;
    // 0x59e2b4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x59E2B4u;
    SET_GPR_U32(ctx, 31, 0x59E2BCu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x59E2B4u, 0x59E2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2BCu;
label_59e2bc:
    // 0x59e2bc: 0x5040007d  beql        $v0, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x59E2BCu;
    {
        const bool branch_taken_0x59e2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e2bc) {
            ctx->pc = 0x59E2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E2BCu;
            // 0x59e2c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E4B4u;
            goto label_59e4b4;
        }
    }
    ctx->pc = 0x59E2C4u;
    // 0x59e2c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E2C4u;
    SET_GPR_U32(ctx, 31, 0x59E2CCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E2C4u, 0x59E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2CCu;
label_59e2cc:
    // 0x59e2cc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x59E2CCu;
    SET_GPR_U32(ctx, 31, 0x59E2D4u);
    ctx->pc = 0x59E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E2CCu;
    // 0x59e2d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x59E2CCu, 0x59E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2D4u;
label_59e2d4:
    // 0x59e2d4: 0xc168890  jal         func_5A2240
    ctx->pc = 0x59E2D4u;
    SET_GPR_U32(ctx, 31, 0x59E2DCu);
    ctx->pc = 0x59E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E2D4u;
    // 0x59e2d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x59E2D4u, 0x59E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2DCu;
label_59e2dc:
    // 0x59e2dc: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x59E2DCu;
    {
        const bool branch_taken_0x59e2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e2dc) {
            ctx->pc = 0x59E2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E2DCu;
            // 0x59e2e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E4B4u;
            goto label_59e4b4;
        }
    }
    ctx->pc = 0x59E2E4u;
    // 0x59e2e4: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x59E2E4u;
    SET_GPR_U32(ctx, 31, 0x59E2ECu);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x59E2E4u, 0x59E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2ECu;
label_59e2ec:
    // 0x59e2ec: 0x54400071  bnel        $v0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x59E2ECu;
    {
        const bool branch_taken_0x59e2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e2ec) {
            ctx->pc = 0x59E2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E2ECu;
            // 0x59e2f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E4B4u;
            goto label_59e4b4;
        }
    }
    ctx->pc = 0x59E2F4u;
    // 0x59e2f4: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x59E2F4u;
    SET_GPR_U32(ctx, 31, 0x59E2FCu);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x59E2F4u, 0x59E2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E2FCu;
label_59e2fc:
    // 0x59e2fc: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x59E2FCu;
    {
        const bool branch_taken_0x59e2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E2FCu;
        // 0x59e300: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e2fc) {
            ctx->pc = 0x59E4B0u;
            goto label_59e4b0;
        }
    }
    ctx->pc = 0x59E304u;
    // 0x59e304: 0xc16788c  jal         func_59E230
    ctx->pc = 0x59E304u;
    SET_GPR_U32(ctx, 31, 0x59E30Cu);
    ctx->pc = 0x59E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E304u;
    // 0x59e308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E230u;
    goto label_59e230;
    ctx->pc = 0x59E30Cu;
label_59e30c:
    // 0x59e30c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59E30Cu;
    SET_GPR_U32(ctx, 31, 0x59E314u);
    ctx->pc = 0x59E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E30Cu;
    // 0x59e310: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59E30Cu, 0x59E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E314u;
label_59e314:
    // 0x59e314: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59e314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59e318: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x59e318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x59e31c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x59e31cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x59e320: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59e320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59e324: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59e324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59e328: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59e328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59e32c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x59e32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x59e330: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x59e330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x59e334: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x59e334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59e338: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x59e338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59e33c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x59e33cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x59e340: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x59e340u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x59e344: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x59e344u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e348: 0x0  nop
    ctx->pc = 0x59e348u;
    // NOP
    // 0x59e34c: 0x45020059  bc1fl       . + 4 + (0x59 << 2)
    ctx->pc = 0x59E34Cu;
    {
        const bool branch_taken_0x59e34c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59e34c) {
            ctx->pc = 0x59E350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E34Cu;
            // 0x59e350: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E4B4u;
            goto label_59e4b4;
        }
    }
    ctx->pc = 0x59E354u;
    // 0x59e354: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x59E354u;
    SET_GPR_U32(ctx, 31, 0x59E35Cu);
    ctx->pc = 0x59E358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E354u;
    // 0x59e358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x59E354u, 0x59E35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E35Cu;
label_59e35c:
    // 0x59e35c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x59e35cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x59e360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59e360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e364: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x59E364u;
    SET_GPR_U32(ctx, 31, 0x59E36Cu);
    ctx->pc = 0x59E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E364u;
    // 0x59e368: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x59E364u, 0x59E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E36Cu;
label_59e36c:
    // 0x59e36c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x59e36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x59e370: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x59E370u;
    SET_GPR_U32(ctx, 31, 0x59E378u);
    ctx->pc = 0x59E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E370u;
    // 0x59e374: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x59E370u, 0x59E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E378u;
label_59e378:
    // 0x59e378: 0xc171b24  jal         func_5C6C90
    ctx->pc = 0x59E378u;
    SET_GPR_U32(ctx, 31, 0x59E380u);
    ctx->pc = 0x59E37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E378u;
    // 0x59e37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C90u, 0x59E378u, 0x59E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E380u;
label_59e380:
    // 0x59e380: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x59E380u;
    SET_GPR_U32(ctx, 31, 0x59E388u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x59E380u, 0x59E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E388u;
label_59e388:
    // 0x59e388: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E388u;
    SET_GPR_U32(ctx, 31, 0x59E390u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E388u, 0x59E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E390u;
label_59e390:
    // 0x59e390: 0xc167408  jal         func_59D020
    ctx->pc = 0x59E390u;
    SET_GPR_U32(ctx, 31, 0x59E398u);
    ctx->pc = 0x59E394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E390u;
    // 0x59e394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59E390u, 0x59E398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E398u;
label_59e398:
    // 0x59e398: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x59E398u;
    {
        const bool branch_taken_0x59e398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E398u;
        // 0x59e39c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e398) {
            ctx->pc = 0x59E40Cu;
            goto label_59e40c;
        }
    }
    ctx->pc = 0x59E3A0u;
    // 0x59e3a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E3A0u;
    {
        const bool branch_taken_0x59e3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E3A0u;
        // 0x59e3a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e3a0) {
            ctx->pc = 0x59E3B4u;
            goto label_59e3b4;
        }
    }
    ctx->pc = 0x59E3A8u;
    // 0x59e3a8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59e3ac: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x59e3acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e3b0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59e3b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59e3b4:
    // 0x59e3b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x59E3B4u;
    {
        const bool branch_taken_0x59e3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e3b4) {
            ctx->pc = 0x59E3D4u;
            goto label_59e3d4;
        }
    }
    ctx->pc = 0x59E3BCu;
    // 0x59e3bc: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59E3BCu;
    SET_GPR_U32(ctx, 31, 0x59E3C4u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59E3BCu, 0x59E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E3C4u;
label_59e3c4:
    // 0x59e3c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59E3C4u;
    {
        const bool branch_taken_0x59e3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e3c4) {
            ctx->pc = 0x59E3D4u;
            goto label_59e3d4;
        }
    }
    ctx->pc = 0x59E3CCu;
    // 0x59e3cc: 0xc1677fe  jal         func_59DFF8
    ctx->pc = 0x59E3CCu;
    SET_GPR_U32(ctx, 31, 0x59E3D4u);
    ctx->pc = 0x59E3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E3CCu;
    // 0x59e3d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DFF8u, 0x59E3CCu, 0x59E3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E3D4u;
label_59e3d4:
    // 0x59e3d4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E3D4u;
    {
        const bool branch_taken_0x59e3d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e3d4) {
            ctx->pc = 0x59E3E8u;
            goto label_59e3e8;
        }
    }
    ctx->pc = 0x59E3DCu;
    // 0x59e3dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59e3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59e3e0: 0xc167250  jal         func_59C940
    ctx->pc = 0x59E3E0u;
    SET_GPR_U32(ctx, 31, 0x59E3E8u);
    ctx->pc = 0x59E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E3E0u;
    // 0x59e3e4: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x59E3E0u, 0x59E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E3E8u;
label_59e3e8:
    // 0x59e3e8: 0xc164b84  jal         func_592E10
    ctx->pc = 0x59E3E8u;
    SET_GPR_U32(ctx, 31, 0x59E3F0u);
    ctx->pc = 0x59E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E3E8u;
    // 0x59e3ec: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x59E3E8u, 0x59E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E3F0u;
label_59e3f0:
    // 0x59e3f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e3f4: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x59E3F4u;
    SET_GPR_U32(ctx, 31, 0x59E3FCu);
    ctx->pc = 0x59E3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E3F4u;
    // 0x59e3f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x59E3F4u, 0x59E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E3FCu;
label_59e3fc:
    // 0x59e3fc: 0xc16738c  jal         func_59CE30
    ctx->pc = 0x59E3FCu;
    SET_GPR_U32(ctx, 31, 0x59E404u);
    ctx->pc = 0x59E400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E3FCu;
    // 0x59e400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE30u, 0x59E3FCu, 0x59E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E404u;
label_59e404:
    // 0x59e404: 0xc167878  jal         func_59E1E0
    ctx->pc = 0x59E404u;
    SET_GPR_U32(ctx, 31, 0x59E40Cu);
    ctx->pc = 0x59E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E404u;
    // 0x59e408: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E1E0u, 0x59E404u, 0x59E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E40Cu;
label_59e40c:
    // 0x59e40c: 0xc167376  jal         func_59CDD8
    ctx->pc = 0x59E40Cu;
    SET_GPR_U32(ctx, 31, 0x59E414u);
    ctx->pc = 0x59CDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CDD8u, 0x59E40Cu, 0x59E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E414u;
label_59e414:
    // 0x59e414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59e414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e418: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59E418u;
    {
        const bool branch_taken_0x59e418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E418u;
        // 0x59e41c: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e418) {
            ctx->pc = 0x59E45Cu;
            goto label_59e45c;
        }
    }
    ctx->pc = 0x59E420u;
    // 0x59e420: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x59e420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59e424: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x59e424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x59e428: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59E428u;
    {
        const bool branch_taken_0x59e428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59e428) {
            ctx->pc = 0x59E42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E428u;
            // 0x59e42c: 0x92070001  lbu         $a3, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E444u;
            goto label_59e444;
        }
    }
    ctx->pc = 0x59E430u;
    // 0x59e430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e434: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x59e434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59e438: 0xc140c56  jal         func_503158
    ctx->pc = 0x59E438u;
    SET_GPR_U32(ctx, 31, 0x59E440u);
    ctx->pc = 0x59E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E438u;
    // 0x59e43c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x59E438u, 0x59E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E440u;
label_59e440:
    // 0x59e440: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x59e440u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_59e444:
    // 0x59e444: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x59e444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x59e448: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x59e448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59e44c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x59e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x59e450: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x59e450u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59e454: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x59E454u;
    SET_GPR_U32(ctx, 31, 0x59E45Cu);
    ctx->pc = 0x59E458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E454u;
    // 0x59e458: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x59E454u, 0x59E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E45Cu;
label_59e45c:
    // 0x59e45c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59e460: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59e460u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59e464: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x59e464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59e468: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E468u;
    {
        const bool branch_taken_0x59e468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E468u;
        // 0x59e46c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e468) {
            ctx->pc = 0x59E47Cu;
            goto label_59e47c;
        }
    }
    ctx->pc = 0x59E470u;
    // 0x59e470: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59e470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59e474: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x59e474u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e478: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59e478u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59e47c:
    // 0x59e47c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E47Cu;
    {
        const bool branch_taken_0x59e47c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e47c) {
            ctx->pc = 0x59E490u;
            goto label_59e490;
        }
    }
    ctx->pc = 0x59E484u;
    // 0x59e484: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59E484u;
    SET_GPR_U32(ctx, 31, 0x59E48Cu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59E484u, 0x59E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E48Cu;
label_59e48c:
    // 0x59e48c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x59e48cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_59e490:
    // 0x59e490: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59E490u;
    {
        const bool branch_taken_0x59e490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E490u;
        // 0x59e494: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e490) {
            ctx->pc = 0x59E4B4u;
            goto label_59e4b4;
        }
    }
    ctx->pc = 0x59E498u;
    // 0x59e498: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E498u;
    SET_GPR_U32(ctx, 31, 0x59E4A0u);
    ctx->pc = 0x59E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E498u;
    // 0x59e49c: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E498u, 0x59E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4A0u;
label_59e4a0:
    // 0x59e4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e4a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59e4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e4a8: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59E4A8u;
    SET_GPR_U32(ctx, 31, 0x59E4B0u);
    ctx->pc = 0x59E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4A8u;
    // 0x59e4ac: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59E4A8u, 0x59E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4B0u;
label_59e4b0:
    // 0x59e4b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59e4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59e4b4:
    // 0x59e4b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59e4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59e4b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59e4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59e4bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59e4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59e4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x59E4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E4C0u;
        // 0x59e4c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E4C8u;
    // 0x59e4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e4cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e4d0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E4D0u;
    SET_GPR_U32(ctx, 31, 0x59E4D8u);
    ctx->pc = 0x59E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4D0u;
    // 0x59e4d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E4D0u, 0x59E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4D8u;
label_59e4d8:
    // 0x59e4d8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59e4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59e4dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59e4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e4e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59e4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e4e4: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x59E4E4u;
    SET_GPR_U32(ctx, 31, 0x59E4ECu);
    ctx->pc = 0x59E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4E4u;
    // 0x59e4e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x59E4E4u, 0x59E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4ECu;
label_59e4ec:
    // 0x59e4ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E4ECu;
    {
        const bool branch_taken_0x59e4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E4ECu;
        // 0x59e4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e4ec) {
            ctx->pc = 0x59E500u;
            goto label_59e500;
        }
    }
    ctx->pc = 0x59E4F4u;
    // 0x59e4f4: 0xc167260  jal         func_59C980
    ctx->pc = 0x59E4F4u;
    SET_GPR_U32(ctx, 31, 0x59E4FCu);
    ctx->pc = 0x59E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4F4u;
    // 0x59e4f8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59E4F4u, 0x59E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4FCu;
label_59e4fc:
    // 0x59e4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59e500:
    // 0x59e500: 0x3e00008  jr          $ra
    ctx->pc = 0x59E500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E500u;
        // 0x59e504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E508u;
}
