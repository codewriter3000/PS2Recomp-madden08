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

// Function: FUN_005f98a8
// Address: 0x5f98a8 - 0x5f99d0
void FUN_005f98a8_0x5f98a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f98a8_0x5f98a8");
#endif

    switch (ctx->pc) {
        case 0x5f98a8u: goto label_5f98a8;
        case 0x5f98acu: goto label_5f98ac;
        case 0x5f98b0u: goto label_5f98b0;
        case 0x5f98b4u: goto label_5f98b4;
        case 0x5f98b8u: goto label_5f98b8;
        case 0x5f98bcu: goto label_5f98bc;
        case 0x5f98c0u: goto label_5f98c0;
        case 0x5f98c4u: goto label_5f98c4;
        case 0x5f98c8u: goto label_5f98c8;
        case 0x5f98ccu: goto label_5f98cc;
        case 0x5f98d0u: goto label_5f98d0;
        case 0x5f98d4u: goto label_5f98d4;
        case 0x5f98d8u: goto label_5f98d8;
        case 0x5f98dcu: goto label_5f98dc;
        case 0x5f98e0u: goto label_5f98e0;
        case 0x5f98e4u: goto label_5f98e4;
        case 0x5f98e8u: goto label_5f98e8;
        case 0x5f98ecu: goto label_5f98ec;
        case 0x5f98f0u: goto label_5f98f0;
        case 0x5f98f4u: goto label_5f98f4;
        case 0x5f98f8u: goto label_5f98f8;
        case 0x5f98fcu: goto label_5f98fc;
        case 0x5f9900u: goto label_5f9900;
        case 0x5f9904u: goto label_5f9904;
        case 0x5f9908u: goto label_5f9908;
        case 0x5f990cu: goto label_5f990c;
        case 0x5f9910u: goto label_5f9910;
        case 0x5f9914u: goto label_5f9914;
        case 0x5f9918u: goto label_5f9918;
        case 0x5f991cu: goto label_5f991c;
        case 0x5f9920u: goto label_5f9920;
        case 0x5f9924u: goto label_5f9924;
        case 0x5f9928u: goto label_5f9928;
        case 0x5f992cu: goto label_5f992c;
        case 0x5f9930u: goto label_5f9930;
        case 0x5f9934u: goto label_5f9934;
        case 0x5f9938u: goto label_5f9938;
        case 0x5f993cu: goto label_5f993c;
        case 0x5f9940u: goto label_5f9940;
        case 0x5f9944u: goto label_5f9944;
        case 0x5f9948u: goto label_5f9948;
        case 0x5f994cu: goto label_5f994c;
        case 0x5f9950u: goto label_5f9950;
        case 0x5f9954u: goto label_5f9954;
        case 0x5f9958u: goto label_5f9958;
        case 0x5f995cu: goto label_5f995c;
        case 0x5f9960u: goto label_5f9960;
        case 0x5f9964u: goto label_5f9964;
        case 0x5f9968u: goto label_5f9968;
        case 0x5f996cu: goto label_5f996c;
        case 0x5f9970u: goto label_5f9970;
        case 0x5f9974u: goto label_5f9974;
        case 0x5f9978u: goto label_5f9978;
        case 0x5f997cu: goto label_5f997c;
        case 0x5f9980u: goto label_5f9980;
        case 0x5f9984u: goto label_5f9984;
        case 0x5f9988u: goto label_5f9988;
        case 0x5f998cu: goto label_5f998c;
        case 0x5f9990u: goto label_5f9990;
        case 0x5f9994u: goto label_5f9994;
        case 0x5f9998u: goto label_5f9998;
        case 0x5f999cu: goto label_5f999c;
        case 0x5f99a0u: goto label_5f99a0;
        case 0x5f99a4u: goto label_5f99a4;
        case 0x5f99a8u: goto label_5f99a8;
        case 0x5f99acu: goto label_5f99ac;
        case 0x5f99b0u: goto label_5f99b0;
        case 0x5f99b4u: goto label_5f99b4;
        case 0x5f99b8u: goto label_5f99b8;
        case 0x5f99bcu: goto label_5f99bc;
        case 0x5f99c0u: goto label_5f99c0;
        case 0x5f99c4u: goto label_5f99c4;
        case 0x5f99c8u: goto label_5f99c8;
        case 0x5f99ccu: goto label_5f99cc;
        default: break;
    }

    ctx->pc = 0x5f98a8u;

label_5f98a8:
    // 0x5f98a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f98a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5f98ac:
    // 0x5f98ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f98acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f98b0:
    // 0x5f98b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f98b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5f98b4:
    // 0x5f98b4: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x5f98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
label_5f98b8:
    // 0x5f98b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f98b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5f98bc:
    // 0x5f98bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f98bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5f98c0:
    // 0x5f98c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f98c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5f98c4:
    // 0x5f98c4: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f98c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5f98c8:
    // 0x5f98c8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5f98c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5f98cc:
    // 0x5f98cc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5f98d0:
    if (ctx->pc == 0x5F98D0u) {
        ctx->pc = 0x5F98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98CCu;
        // 0x5f98d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98D4u;
        goto label_5f98d4;
    }
    ctx->pc = 0x5F98CCu;
    {
        const bool branch_taken_0x5f98cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98CCu;
        // 0x5f98d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f98cc) {
            ctx->pc = 0x5F98ECu;
            goto label_5f98ec;
        }
    }
    ctx->pc = 0x5F98D4u;
label_5f98d4:
    // 0x5f98d4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f98d8:
    // 0x5f98d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f98d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f98dc:
    // 0x5f98dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f98dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f98e0:
    // 0x5f98e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f98e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f98e4:
    // 0x5f98e4: 0x60f809  jalr        $v1
label_5f98e8:
    if (ctx->pc == 0x5F98E8u) {
        ctx->pc = 0x5F98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98E4u;
        // 0x5f98e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98ECu;
        goto label_5f98ec;
    }
    ctx->pc = 0x5F98E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F98ECu);
        ctx->pc = 0x5F98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98E4u;
        // 0x5f98e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F98E4u, 0x5F98ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F98ECu;
label_5f98ec:
    // 0x5f98ec: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5f98ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5f98f0:
    // 0x5f98f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f98f4:
    if (ctx->pc == 0x5F98F4u) {
        ctx->pc = 0x5F98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98F0u;
        // 0x5f98f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98F8u;
        goto label_5f98f8;
    }
    ctx->pc = 0x5F98F0u;
    {
        const bool branch_taken_0x5f98f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98F0u;
        // 0x5f98f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f98f0) {
            ctx->pc = 0x5F990Cu;
            goto label_5f990c;
        }
    }
    ctx->pc = 0x5F98F8u;
label_5f98f8:
    // 0x5f98f8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f98f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f98fc:
    // 0x5f98fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f98fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f9900:
    // 0x5f9900: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f9900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f9904:
    // 0x5f9904: 0x60f809  jalr        $v1
label_5f9908:
    if (ctx->pc == 0x5F9908u) {
        ctx->pc = 0x5F9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9904u;
        // 0x5f9908: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F990Cu;
        goto label_5f990c;
    }
    ctx->pc = 0x5F9904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F990Cu);
        ctx->pc = 0x5F9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9904u;
        // 0x5f9908: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9904u, 0x5F990Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F990Cu;
label_5f990c:
    // 0x5f990c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5f990cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5f9910:
    // 0x5f9910: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f9914:
    if (ctx->pc == 0x5F9914u) {
        ctx->pc = 0x5F9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9910u;
        // 0x5f9914: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9918u;
        goto label_5f9918;
    }
    ctx->pc = 0x5F9910u;
    {
        const bool branch_taken_0x5f9910 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9910u;
        // 0x5f9914: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9910) {
            ctx->pc = 0x5F992Cu;
            goto label_5f992c;
        }
    }
    ctx->pc = 0x5F9918u;
label_5f9918:
    // 0x5f9918: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f9918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f991c:
    // 0x5f991c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f991cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f9920:
    // 0x5f9920: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f9920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f9924:
    // 0x5f9924: 0x60f809  jalr        $v1
label_5f9928:
    if (ctx->pc == 0x5F9928u) {
        ctx->pc = 0x5F9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9924u;
        // 0x5f9928: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F992Cu;
        goto label_5f992c;
    }
    ctx->pc = 0x5F9924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F992Cu);
        ctx->pc = 0x5F9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9924u;
        // 0x5f9928: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9924u, 0x5F992Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F992Cu;
label_5f992c:
    // 0x5f992c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5f992cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5f9930:
    // 0x5f9930: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_5f9934:
    if (ctx->pc == 0x5F9934u) {
        ctx->pc = 0x5F9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9930u;
        // 0x5f9934: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9938u;
        goto label_5f9938;
    }
    ctx->pc = 0x5F9930u;
    {
        const bool branch_taken_0x5f9930 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9930) {
            ctx->pc = 0x5F9934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9930u;
            // 0x5f9934: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9954u;
            goto label_5f9954;
        }
    }
    ctx->pc = 0x5F9938u;
label_5f9938:
    // 0x5f9938: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f9938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f993c:
    // 0x5f993c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f993cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f9940:
    // 0x5f9940: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f9940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f9944:
    // 0x5f9944: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f9944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f9948:
    // 0x5f9948: 0x60f809  jalr        $v1
label_5f994c:
    if (ctx->pc == 0x5F994Cu) {
        ctx->pc = 0x5F994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9948u;
        // 0x5f994c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9950u;
        goto label_5f9950;
    }
    ctx->pc = 0x5F9948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F9950u);
        ctx->pc = 0x5F994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9948u;
        // 0x5f994c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9948u, 0x5F9950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F9950u;
label_5f9950:
    // 0x5f9950: 0x96060038  lhu         $a2, 0x38($s0)
    ctx->pc = 0x5f9950u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_5f9954:
    // 0x5f9954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f9954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9958:
    // 0x5f9958: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5f9958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5f995c:
    // 0x5f995c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f995cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5f9960:
    // 0x5f9960: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5f9960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5f9964:
    // 0x5f9964: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5f9964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5f9968:
    // 0x5f9968: 0xc123e92  jal         func_48FA48
label_5f996c:
    if (ctx->pc == 0x5F996Cu) {
        ctx->pc = 0x5F996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9968u;
        // 0x5f996c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9970u;
        goto label_5f9970;
    }
    ctx->pc = 0x5F9968u;
    SET_GPR_U32(ctx, 31, 0x5F9970u);
    ctx->pc = 0x5F996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9968u;
    // 0x5f996c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9968u, 0x5F9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9970u;
label_5f9970:
    // 0x5f9970: 0x9606003c  lhu         $a2, 0x3C($s0)
    ctx->pc = 0x5f9970u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
label_5f9974:
    // 0x5f9974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f9974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f9978:
    // 0x5f9978: 0xc123e92  jal         func_48FA48
label_5f997c:
    if (ctx->pc == 0x5F997Cu) {
        ctx->pc = 0x5F997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9978u;
        // 0x5f997c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9980u;
        goto label_5f9980;
    }
    ctx->pc = 0x5F9978u;
    SET_GPR_U32(ctx, 31, 0x5F9980u);
    ctx->pc = 0x5F997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9978u;
    // 0x5f997c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9978u, 0x5F9980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9980u;
label_5f9980:
    // 0x5f9980: 0x92060040  lbu         $a2, 0x40($s0)
    ctx->pc = 0x5f9980u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
label_5f9984:
    // 0x5f9984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f9984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9988:
    // 0x5f9988: 0xc123e92  jal         func_48FA48
label_5f998c:
    if (ctx->pc == 0x5F998Cu) {
        ctx->pc = 0x5F998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9988u;
        // 0x5f998c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9990u;
        goto label_5f9990;
    }
    ctx->pc = 0x5F9988u;
    SET_GPR_U32(ctx, 31, 0x5F9990u);
    ctx->pc = 0x5F998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9988u;
    // 0x5f998c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9988u, 0x5F9990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9990u;
label_5f9990:
    // 0x5f9990: 0x92060041  lbu         $a2, 0x41($s0)
    ctx->pc = 0x5f9990u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
label_5f9994:
    // 0x5f9994: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f9994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f9998:
    // 0x5f9998: 0xc123e92  jal         func_48FA48
label_5f999c:
    if (ctx->pc == 0x5F999Cu) {
        ctx->pc = 0x5F999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9998u;
        // 0x5f999c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99A0u;
        goto label_5f99a0;
    }
    ctx->pc = 0x5F9998u;
    SET_GPR_U32(ctx, 31, 0x5F99A0u);
    ctx->pc = 0x5F999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9998u;
    // 0x5f999c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9998u, 0x5F99A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F99A0u;
label_5f99a0:
    // 0x5f99a0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f99a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f99a4:
    // 0x5f99a4: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5f99a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5f99a8:
    // 0x5f99a8: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5f99ac:
    // 0x5f99ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5f99b0:
    if (ctx->pc == 0x5F99B0u) {
        ctx->pc = 0x5F99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99ACu;
        // 0x5f99b0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99B4u;
        goto label_5f99b4;
    }
    ctx->pc = 0x5F99ACu;
    {
        const bool branch_taken_0x5f99ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99ACu;
        // 0x5f99b0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f99ac) {
            ctx->pc = 0x5F99BCu;
            goto label_5f99bc;
        }
    }
    ctx->pc = 0x5F99B4u;
label_5f99b4:
    // 0x5f99b4: 0xc1f203e  jal         func_7C80F8
label_5f99b8:
    if (ctx->pc == 0x5F99B8u) {
        ctx->pc = 0x5F99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99B4u;
        // 0x5f99b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99BCu;
        goto label_5f99bc;
    }
    ctx->pc = 0x5F99B4u;
    SET_GPR_U32(ctx, 31, 0x5F99BCu);
    ctx->pc = 0x5F99B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F99B4u;
    // 0x5f99b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F99B4u, 0x5F99BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F99BCu;
label_5f99bc:
    // 0x5f99bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f99bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5f99c0:
    // 0x5f99c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f99c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f99c4:
    // 0x5f99c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f99c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f99c8:
    // 0x5f99c8: 0x3e00008  jr          $ra
label_5f99cc:
    if (ctx->pc == 0x5F99CCu) {
        ctx->pc = 0x5F99CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99C8u;
        // 0x5f99cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99D0u;
        goto label_fallthrough_0x5f99c8;
    }
    ctx->pc = 0x5F99C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F99CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99C8u;
        // 0x5f99cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F99C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5f99c8:
    ctx->pc = 0x5F99D0u;
}
