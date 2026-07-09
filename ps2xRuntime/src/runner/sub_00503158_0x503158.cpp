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

// Function: sub_00503158
// Address: 0x503158 - 0x5032c0
void sub_00503158_0x503158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00503158_0x503158");
#endif

    switch (ctx->pc) {
        case 0x503184u: goto label_503184;
        case 0x5031b8u: goto label_5031b8;
        case 0x5031e4u: goto label_5031e4;
        case 0x503210u: goto label_503210;
        case 0x503280u: goto label_503280;
        case 0x5032a4u: goto label_5032a4;
        default: break;
    }

    ctx->pc = 0x503158u;

    // 0x503158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x503158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x50315c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x50315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x503160: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x503160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x503164: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x503164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503168: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x503168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x50316c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50316cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x503170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x503174: 0x1200004b  beqz        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x503174u;
    {
        const bool branch_taken_0x503174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x503178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503174u;
        // 0x503178: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503174) {
            ctx->pc = 0x5032A4u;
            goto label_5032a4;
        }
    }
    ctx->pc = 0x50317Cu;
    // 0x50317c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x50317Cu;
    SET_GPR_U32(ctx, 31, 0x503184u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x50317Cu, 0x503184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503184u;
label_503184:
    // 0x503184: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x503184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503188: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x503188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50318c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50318Cu;
    {
        const bool branch_taken_0x50318c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x503190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50318Cu;
        // 0x503190: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50318c) {
            ctx->pc = 0x5031B0u;
            goto label_5031b0;
        }
    }
    ctx->pc = 0x503194u;
    // 0x503194: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x503194u;
    {
        const bool branch_taken_0x503194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x503194) {
            ctx->pc = 0x503198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503194u;
            // 0x503198: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50321Cu;
            goto label_50321c;
        }
    }
    ctx->pc = 0x50319Cu;
    // 0x50319c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x50319cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5031a0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5031A0u;
    {
        const bool branch_taken_0x5031a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5031A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5031A0u;
        // 0x5031a4: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5031a0) {
            ctx->pc = 0x503218u;
            goto label_503218;
        }
    }
    ctx->pc = 0x5031A8u;
    // 0x5031a8: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5031A8u;
    {
        const bool branch_taken_0x5031a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5031a8) {
            ctx->pc = 0x5031ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5031A8u;
            // 0x5031ac: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50321Cu;
            goto label_50321c;
        }
    }
    ctx->pc = 0x5031B0u;
label_5031b0:
    // 0x5031b0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5031B0u;
    SET_GPR_U32(ctx, 31, 0x5031B8u);
    ctx->pc = 0x5031B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5031B0u;
    // 0x5031b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5031B0u, 0x5031B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5031B8u;
label_5031b8:
    // 0x5031b8: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5031b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5031bc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5031BCu;
    {
        const bool branch_taken_0x5031bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5031C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5031BCu;
        // 0x5031c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5031bc) {
            ctx->pc = 0x503218u;
            goto label_503218;
        }
    }
    ctx->pc = 0x5031C4u;
    // 0x5031c4: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5031C4u;
    {
        const bool branch_taken_0x5031c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5031C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5031C4u;
        // 0x5031c8: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5031c4) {
            ctx->pc = 0x5031ECu;
            goto label_5031ec;
        }
    }
    ctx->pc = 0x5031CCu;
    // 0x5031cc: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x5031ccu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5031d0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5031d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5031d4: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5031d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5031d8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5031d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5031dc: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5031DCu;
    SET_GPR_U32(ctx, 31, 0x5031E4u);
    ctx->pc = 0x5031E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5031DCu;
    // 0x5031e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5031DCu, 0x5031E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5031E4u;
label_5031e4:
    // 0x5031e4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5031E4u;
    {
        const bool branch_taken_0x5031e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5031E4u;
        // 0x5031e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5031e4) {
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x5031ECu;
label_5031ec:
    // 0x5031ec: 0x5620002e  bnel        $s1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x5031ECu;
    {
        const bool branch_taken_0x5031ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5031ec) {
            ctx->pc = 0x5031F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5031ECu;
            // 0x5031f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x5031F4u;
    // 0x5031f4: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x5031f4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5031f8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x5031f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5031fc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5031fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x503200: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x503200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x503204: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x503204u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503208: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x503208u;
    SET_GPR_U32(ctx, 31, 0x503210u);
    ctx->pc = 0x50320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503208u;
    // 0x50320c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x503208u, 0x503210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503210u;
label_503210:
    // 0x503210: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x503210u;
    {
        const bool branch_taken_0x503210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503210u;
        // 0x503214: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503210) {
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x503218u;
label_503218:
    // 0x503218: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x503218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_50321c:
    // 0x50321c: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x50321cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x503220: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x503220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x503224: 0x54640020  bnel        $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x503224u;
    {
        const bool branch_taken_0x503224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x503224) {
            ctx->pc = 0x503228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503224u;
            // 0x503228: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x50322Cu;
    // 0x50322c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x50322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x503230: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x503230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x503234: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x503234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x503238: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x503238u;
    {
        const bool branch_taken_0x503238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x503238) {
            ctx->pc = 0x50323Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503238u;
            // 0x50323c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x503240u;
    // 0x503240: 0xae110150  sw          $s1, 0x150($s0)
    ctx->pc = 0x503240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 17));
    // 0x503244: 0x26040150  addiu       $a0, $s0, 0x150
    ctx->pc = 0x503244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x503248: 0xa4920004  sh          $s2, 0x4($a0)
    ctx->pc = 0x503248u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x50324c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x50324cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x503250: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x503250u;
    {
        const bool branch_taken_0x503250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x503254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503250u;
        // 0x503254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503250) {
            ctx->pc = 0x503288u;
            goto label_503288;
        }
    }
    ctx->pc = 0x503258u;
    // 0x503258: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x503258u;
    {
        const bool branch_taken_0x503258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x503258) {
            ctx->pc = 0x50325Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503258u;
            // 0x50325c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x503260u;
    // 0x503260: 0xa0830006  sb          $v1, 0x6($a0)
    ctx->pc = 0x503260u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x503264: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x503264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503268: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x503268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x50326c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x50326cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x503270: 0x8e080150  lw          $t0, 0x150($s0)
    ctx->pc = 0x503270u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x503274: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x503274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x503278: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x503278u;
    SET_GPR_U32(ctx, 31, 0x503280u);
    ctx->pc = 0x50327Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503278u;
    // 0x50327c: 0x92070001  lbu         $a3, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x503278u, 0x503280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503280u;
label_503280:
    // 0x503280: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x503280u;
    {
        const bool branch_taken_0x503280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503280u;
        // 0x503284: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503280) {
            ctx->pc = 0x5032A8u;
            goto label_5032a8;
        }
    }
    ctx->pc = 0x503288u;
label_503288:
    // 0x503288: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x503288u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50328c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x50328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x503290: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x503290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x503294: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x503294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x503298: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x503298u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50329c: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x50329Cu;
    SET_GPR_U32(ctx, 31, 0x5032A4u);
    ctx->pc = 0x5032A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50329Cu;
    // 0x5032a0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x50329Cu, 0x5032A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5032A4u;
label_5032a4:
    // 0x5032a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5032a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5032a8:
    // 0x5032a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5032a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5032ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5032acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5032b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5032b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5032b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5032B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5032B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5032B4u;
        // 0x5032b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5032B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5032BCu;
    // 0x5032bc: 0x0  nop
    ctx->pc = 0x5032bcu;
    // NOP
}
