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

// Function: sub_0056F230
// Address: 0x56f230 - 0x56f318
void sub_0056F230_0x56f230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056F230_0x56f230");
#endif

    switch (ctx->pc) {
        case 0x56f24cu: goto label_56f24c;
        case 0x56f288u: goto label_56f288;
        case 0x56f290u: goto label_56f290;
        case 0x56f2b8u: goto label_56f2b8;
        case 0x56f2e0u: goto label_56f2e0;
        case 0x56f2e8u: goto label_56f2e8;
        case 0x56f2fcu: goto label_56f2fc;
        default: break;
    }

    ctx->pc = 0x56f230u;

    // 0x56f230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56f230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56f234: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56f234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56f238: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56f238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56f23c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56f23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56f240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56f240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56f244: 0xc187750  jal         func_61DD40
    ctx->pc = 0x56F244u;
    SET_GPR_U32(ctx, 31, 0x56F24Cu);
    ctx->pc = 0x56F248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F244u;
    // 0x56f248: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x56F244u, 0x56F24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F24Cu;
label_56f24c:
    // 0x56f24c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x56F24Cu;
    {
        const bool branch_taken_0x56f24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F24Cu;
        // 0x56f250: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f24c) {
            ctx->pc = 0x56F300u;
            goto label_56f300;
        }
    }
    ctx->pc = 0x56F254u;
    // 0x56f254: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f258: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56f258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f25c: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x56f25cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56f260: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x56f260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x56f264: 0xa060028d  sb          $zero, 0x28D($v1)
    ctx->pc = 0x56f264u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 653), (uint8_t)GPR_U32(ctx, 0));
    // 0x56f268: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f26c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x56f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x56f270: 0x8c450104  lw          $a1, 0x104($v0)
    ctx->pc = 0x56f270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56f274: 0x50b20009  beql        $a1, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x56F274u;
    {
        const bool branch_taken_0x56f274 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        if (branch_taken_0x56f274) {
            ctx->pc = 0x56F278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56F274u;
            // 0x56f278: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F29Cu;
            goto label_56f29c;
        }
    }
    ctx->pc = 0x56F27Cu;
    // 0x56f27c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x56f27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x56f280: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56F280u;
    SET_GPR_U32(ctx, 31, 0x56F288u);
    ctx->pc = 0x56F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F280u;
    // 0x56f284: 0xac450108  sw          $a1, 0x108($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56F280u, 0x56F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F288u;
label_56f288:
    // 0x56f288: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x56F288u;
    SET_GPR_U32(ctx, 31, 0x56F290u);
    ctx->pc = 0x56F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F288u;
    // 0x56f28c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x56F288u, 0x56F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F290u;
label_56f290:
    // 0x56f290: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f294: 0xac620168  sw          $v0, 0x168($v1)
    ctx->pc = 0x56f294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 360), GPR_U32(ctx, 2));
    // 0x56f298: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56f29c:
    // 0x56f29c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56f29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f2a0: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56f2a4: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F2A4u;
    {
        const bool branch_taken_0x56f2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F2A4u;
        // 0x56f2a8: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f2a4) {
            ctx->pc = 0x56F2BCu;
            goto label_56f2bc;
        }
    }
    ctx->pc = 0x56F2ACu;
    // 0x56f2ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56f2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f2b0: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56F2B0u;
    SET_GPR_U32(ctx, 31, 0x56F2B8u);
    ctx->pc = 0x56F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F2B0u;
    // 0x56f2b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56F2B0u, 0x56F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F2B8u;
label_56f2b8:
    // 0x56f2b8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56f2bc:
    // 0x56f2bc: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x56f2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x56f2c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56f2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f2c8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56f2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f2cc: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56f2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56f2d0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x56f2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f2d4: 0xac400264  sw          $zero, 0x264($v0)
    ctx->pc = 0x56f2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 612), GPR_U32(ctx, 0));
    // 0x56f2d8: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x56F2D8u;
    SET_GPR_U32(ctx, 31, 0x56F2E0u);
    ctx->pc = 0x56F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F2D8u;
    // 0x56f2dc: 0xacc7010c  sw          $a3, 0x10C($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 268), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x56F2D8u, 0x56F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F2E0u;
label_56f2e0:
    // 0x56f2e0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56F2E0u;
    SET_GPR_U32(ctx, 31, 0x56F2E8u);
    ctx->pc = 0x56F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F2E0u;
    // 0x56f2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56F2E0u, 0x56F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F2E8u;
label_56f2e8:
    // 0x56f2e8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x56f2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x56f2ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f2f0: 0x24c61c08  addiu       $a2, $a2, 0x1C08
    ctx->pc = 0x56f2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7176));
    // 0x56f2f4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56F2F4u;
    SET_GPR_U32(ctx, 31, 0x56F2FCu);
    ctx->pc = 0x56F2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F2F4u;
    // 0x56f2f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56F2F4u, 0x56F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F2FCu;
label_56f2fc:
    // 0x56f2fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56f2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_56f300:
    // 0x56f300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56f300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56f304: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56f304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56f308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56f308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f30c: 0x3e00008  jr          $ra
    ctx->pc = 0x56F30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F30Cu;
        // 0x56f310: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F314u;
    // 0x56f314: 0x0  nop
    ctx->pc = 0x56f314u;
    // NOP
}
