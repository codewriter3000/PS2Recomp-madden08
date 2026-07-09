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

// Function: sub_003A78B8
// Address: 0x3a78b8 - 0x3a79e0
void sub_003A78B8_0x3a78b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A78B8_0x3a78b8");
#endif

    switch (ctx->pc) {
        case 0x3a78b8u: goto label_3a78b8;
        case 0x3a78bcu: goto label_3a78bc;
        case 0x3a78c0u: goto label_3a78c0;
        case 0x3a78c4u: goto label_3a78c4;
        case 0x3a78c8u: goto label_3a78c8;
        case 0x3a78ccu: goto label_3a78cc;
        case 0x3a78d0u: goto label_3a78d0;
        case 0x3a78d4u: goto label_3a78d4;
        case 0x3a78d8u: goto label_3a78d8;
        case 0x3a78dcu: goto label_3a78dc;
        case 0x3a78e0u: goto label_3a78e0;
        case 0x3a78e4u: goto label_3a78e4;
        case 0x3a78e8u: goto label_3a78e8;
        case 0x3a78ecu: goto label_3a78ec;
        case 0x3a78f0u: goto label_3a78f0;
        case 0x3a78f4u: goto label_3a78f4;
        case 0x3a78f8u: goto label_3a78f8;
        case 0x3a78fcu: goto label_3a78fc;
        case 0x3a7900u: goto label_3a7900;
        case 0x3a7904u: goto label_3a7904;
        case 0x3a7908u: goto label_3a7908;
        case 0x3a790cu: goto label_3a790c;
        case 0x3a7910u: goto label_3a7910;
        case 0x3a7914u: goto label_3a7914;
        case 0x3a7918u: goto label_3a7918;
        case 0x3a791cu: goto label_3a791c;
        case 0x3a7920u: goto label_3a7920;
        case 0x3a7924u: goto label_3a7924;
        case 0x3a7928u: goto label_3a7928;
        case 0x3a792cu: goto label_3a792c;
        case 0x3a7930u: goto label_3a7930;
        case 0x3a7934u: goto label_3a7934;
        case 0x3a7938u: goto label_3a7938;
        case 0x3a793cu: goto label_3a793c;
        case 0x3a7940u: goto label_3a7940;
        case 0x3a7944u: goto label_3a7944;
        case 0x3a7948u: goto label_3a7948;
        case 0x3a794cu: goto label_3a794c;
        case 0x3a7950u: goto label_3a7950;
        case 0x3a7954u: goto label_3a7954;
        case 0x3a7958u: goto label_3a7958;
        case 0x3a795cu: goto label_3a795c;
        case 0x3a7960u: goto label_3a7960;
        case 0x3a7964u: goto label_3a7964;
        case 0x3a7968u: goto label_3a7968;
        case 0x3a796cu: goto label_3a796c;
        case 0x3a7970u: goto label_3a7970;
        case 0x3a7974u: goto label_3a7974;
        case 0x3a7978u: goto label_3a7978;
        case 0x3a797cu: goto label_3a797c;
        case 0x3a7980u: goto label_3a7980;
        case 0x3a7984u: goto label_3a7984;
        case 0x3a7988u: goto label_3a7988;
        case 0x3a798cu: goto label_3a798c;
        case 0x3a7990u: goto label_3a7990;
        case 0x3a7994u: goto label_3a7994;
        case 0x3a7998u: goto label_3a7998;
        case 0x3a799cu: goto label_3a799c;
        case 0x3a79a0u: goto label_3a79a0;
        case 0x3a79a4u: goto label_3a79a4;
        case 0x3a79a8u: goto label_3a79a8;
        case 0x3a79acu: goto label_3a79ac;
        case 0x3a79b0u: goto label_3a79b0;
        case 0x3a79b4u: goto label_3a79b4;
        case 0x3a79b8u: goto label_3a79b8;
        case 0x3a79bcu: goto label_3a79bc;
        case 0x3a79c0u: goto label_3a79c0;
        case 0x3a79c4u: goto label_3a79c4;
        case 0x3a79c8u: goto label_3a79c8;
        case 0x3a79ccu: goto label_3a79cc;
        case 0x3a79d0u: goto label_3a79d0;
        case 0x3a79d4u: goto label_3a79d4;
        case 0x3a79d8u: goto label_3a79d8;
        case 0x3a79dcu: goto label_3a79dc;
        default: break;
    }

    ctx->pc = 0x3a78b8u;

label_3a78b8:
    // 0x3a78b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a78b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a78bc:
    // 0x3a78bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a78bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a78c0:
    // 0x3a78c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a78c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a78c4:
    // 0x3a78c4: 0x2442fc78  addiu       $v0, $v0, -0x388
    ctx->pc = 0x3a78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966392));
label_3a78c8:
    // 0x3a78c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a78c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a78cc:
    // 0x3a78cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a78ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a78d0:
    // 0x3a78d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a78d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a78d4:
    // 0x3a78d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a78d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3a78d8:
    // 0x3a78d8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3a78d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a78dc:
    // 0x3a78dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3a78e0:
    if (ctx->pc == 0x3A78E0u) {
        ctx->pc = 0x3A78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A78DCu;
        // 0x3a78e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A78E4u;
        goto label_3a78e4;
    }
    ctx->pc = 0x3A78DCu;
    {
        const bool branch_taken_0x3a78dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A78DCu;
        // 0x3a78e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a78dc) {
            ctx->pc = 0x3A78ECu;
            goto label_3a78ec;
        }
    }
    ctx->pc = 0x3A78E4u;
label_3a78e4:
    // 0x3a78e4: 0xc0e7290  jal         func_39CA40
label_3a78e8:
    if (ctx->pc == 0x3A78E8u) {
        ctx->pc = 0x3A78ECu;
        goto label_3a78ec;
    }
    ctx->pc = 0x3A78E4u;
    SET_GPR_U32(ctx, 31, 0x3A78ECu);
    ctx->pc = 0x39CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39CA40u, 0x3A78E4u, 0x3A78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A78ECu;
label_3a78ec:
    // 0x3a78ec: 0xc117194  jal         func_45C650
label_3a78f0:
    if (ctx->pc == 0x3A78F0u) {
        ctx->pc = 0x3A78F4u;
        goto label_3a78f4;
    }
    ctx->pc = 0x3A78ECu;
    SET_GPR_U32(ctx, 31, 0x3A78F4u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3A78ECu, 0x3A78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A78F4u;
label_3a78f4:
    // 0x3a78f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a78f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a78f8:
    // 0x3a78f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3a78f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a78fc:
    // 0x3a78fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a78fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a7900:
    // 0x3a7900: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a7900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a7904:
    // 0x3a7904: 0xc0f809  jalr        $a2
label_3a7908:
    if (ctx->pc == 0x3A7908u) {
        ctx->pc = 0x3A7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7904u;
        // 0x3a7908: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A790Cu;
        goto label_3a790c;
    }
    ctx->pc = 0x3A7904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A790Cu);
        ctx->pc = 0x3A7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7904u;
        // 0x3a7908: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7904u, 0x3A790Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A790Cu;
label_3a790c:
    // 0x3a790c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a790cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7910:
    // 0x3a7910: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a7910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3a7914:
    // 0x3a7914: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a7914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a7918:
    // 0x3a7918: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3a791c:
    if (ctx->pc == 0x3A791Cu) {
        ctx->pc = 0x3A791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7918u;
        // 0x3a791c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7920u;
        goto label_3a7920;
    }
    ctx->pc = 0x3A7918u;
    {
        const bool branch_taken_0x3a7918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7918u;
        // 0x3a791c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7918) {
            ctx->pc = 0x3A7928u;
            goto label_3a7928;
        }
    }
    ctx->pc = 0x3A7920u;
label_3a7920:
    // 0x3a7920: 0xc1f203e  jal         func_7C80F8
label_3a7924:
    if (ctx->pc == 0x3A7924u) {
        ctx->pc = 0x3A7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7920u;
        // 0x3a7924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7928u;
        goto label_3a7928;
    }
    ctx->pc = 0x3A7920u;
    SET_GPR_U32(ctx, 31, 0x3A7928u);
    ctx->pc = 0x3A7924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7920u;
    // 0x3a7924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A7920u, 0x3A7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7928u;
label_3a7928:
    // 0x3a7928: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a792c:
    // 0x3a792c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a792cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7930:
    // 0x3a7930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7934:
    // 0x3a7934: 0x3e00008  jr          $ra
label_3a7938:
    if (ctx->pc == 0x3A7938u) {
        ctx->pc = 0x3A7938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7934u;
        // 0x3a7938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A793Cu;
        goto label_3a793c;
    }
    ctx->pc = 0x3A7934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7934u;
        // 0x3a7938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A793Cu;
label_3a793c:
    // 0x3a793c: 0x0  nop
    ctx->pc = 0x3a793cu;
    // NOP
label_3a7940:
    // 0x3a7940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a7940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a7944:
    // 0x3a7944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7948:
    // 0x3a7948: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a7948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a794c:
    // 0x3a794c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a794cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a7950:
    // 0x3a7950: 0xc0e60b8  jal         func_3982E0
label_3a7954:
    if (ctx->pc == 0x3A7954u) {
        ctx->pc = 0x3A7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7950u;
        // 0x3a7954: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7958u;
        goto label_3a7958;
    }
    ctx->pc = 0x3A7950u;
    SET_GPR_U32(ctx, 31, 0x3A7958u);
    ctx->pc = 0x3A7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7950u;
    // 0x3a7954: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A7950u, 0x3A7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7958u;
label_3a7958:
    // 0x3a7958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a795c:
    // 0x3a795c: 0x3e00008  jr          $ra
label_3a7960:
    if (ctx->pc == 0x3A7960u) {
        ctx->pc = 0x3A7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A795Cu;
        // 0x3a7960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7964u;
        goto label_3a7964;
    }
    ctx->pc = 0x3A795Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A795Cu;
        // 0x3a7960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A795Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7964u;
label_3a7964:
    // 0x3a7964: 0x0  nop
    ctx->pc = 0x3a7964u;
    // NOP
label_3a7968:
    // 0x3a7968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a796c:
    // 0x3a796c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a796cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7970:
    // 0x3a7970: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a7974:
    // 0x3a7974: 0x2442fc98  addiu       $v0, $v0, -0x368
    ctx->pc = 0x3a7974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966424));
label_3a7978:
    // 0x3a7978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a797c:
    // 0x3a797c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a797cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7980:
    // 0x3a7980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7984:
    // 0x3a7984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7988:
    // 0x3a7988: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a798c:
    // 0x3a798c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a798cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a7990:
    // 0x3a7990: 0xc0e9e7e  jal         func_3A79F8
label_3a7994:
    if (ctx->pc == 0x3A7994u) {
        ctx->pc = 0x3A7994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7990u;
        // 0x3a7994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7998u;
        goto label_3a7998;
    }
    ctx->pc = 0x3A7990u;
    SET_GPR_U32(ctx, 31, 0x3A7998u);
    ctx->pc = 0x3A7994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7990u;
    // 0x3a7994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A79F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A79F8u, 0x3A7990u, 0x3A7998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7998u;
label_3a7998:
    // 0x3a7998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a7998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a799c:
    // 0x3a799c: 0xc0e94a2  jal         func_3A5288
label_3a79a0:
    if (ctx->pc == 0x3A79A0u) {
        ctx->pc = 0x3A79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A799Cu;
        // 0x3a79a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A79A4u;
        goto label_3a79a4;
    }
    ctx->pc = 0x3A799Cu;
    SET_GPR_U32(ctx, 31, 0x3A79A4u);
    ctx->pc = 0x3A79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A799Cu;
    // 0x3a79a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A799Cu, 0x3A79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A79A4u;
label_3a79a4:
    // 0x3a79a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a79a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a79a8:
    // 0x3a79a8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a79ac:
    if (ctx->pc == 0x3A79ACu) {
        ctx->pc = 0x3A79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79A8u;
        // 0x3a79ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A79B0u;
        goto label_3a79b0;
    }
    ctx->pc = 0x3A79A8u;
    {
        const bool branch_taken_0x3a79a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79A8u;
        // 0x3a79ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a79a8) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
    ctx->pc = 0x3A79B0u;
label_3a79b0:
    // 0x3a79b0: 0xc0b615a  jal         func_2D8568
label_3a79b4:
    if (ctx->pc == 0x3A79B4u) {
        ctx->pc = 0x3A79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79B0u;
        // 0x3a79b4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A79B8u;
        goto label_3a79b8;
    }
    ctx->pc = 0x3A79B0u;
    SET_GPR_U32(ctx, 31, 0x3A79B8u);
    ctx->pc = 0x3A79B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A79B0u;
    // 0x3a79b4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A79B0u, 0x3A79B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A79B8u;
label_3a79b8:
    // 0x3a79b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a79b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a79bc:
    // 0x3a79bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a79bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a79c0:
    // 0x3a79c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a79c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a79c4:
    // 0x3a79c4: 0x3e00008  jr          $ra
label_3a79c8:
    if (ctx->pc == 0x3A79C8u) {
        ctx->pc = 0x3A79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79C4u;
        // 0x3a79c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A79CCu;
        goto label_3a79cc;
    }
    ctx->pc = 0x3A79C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79C4u;
        // 0x3a79c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A79C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A79CCu;
label_3a79cc:
    // 0x3a79cc: 0x0  nop
    ctx->pc = 0x3a79ccu;
    // NOP
label_3a79d0:
    // 0x3a79d0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a79d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a79d4:
    // 0x3a79d4: 0x3e00008  jr          $ra
label_3a79d8:
    if (ctx->pc == 0x3A79D8u) {
        ctx->pc = 0x3A79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79D4u;
        // 0x3a79d8: 0x24423ca8  addiu       $v0, $v0, 0x3CA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A79DCu;
        goto label_3a79dc;
    }
    ctx->pc = 0x3A79D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A79D4u;
        // 0x3a79d8: 0x24423ca8  addiu       $v0, $v0, 0x3CA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A79D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A79DCu;
label_3a79dc:
    // 0x3a79dc: 0x0  nop
    ctx->pc = 0x3a79dcu;
    // NOP
}
