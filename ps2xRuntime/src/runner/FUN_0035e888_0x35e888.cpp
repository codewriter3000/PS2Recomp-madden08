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

// Function: FUN_0035e888
// Address: 0x35e888 - 0x35e9f4
void FUN_0035e888_0x35e888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035e888_0x35e888");
#endif

    switch (ctx->pc) {
        case 0x35e888u: goto label_35e888;
        case 0x35e88cu: goto label_35e88c;
        case 0x35e890u: goto label_35e890;
        case 0x35e894u: goto label_35e894;
        case 0x35e898u: goto label_35e898;
        case 0x35e89cu: goto label_35e89c;
        case 0x35e8a0u: goto label_35e8a0;
        case 0x35e8a4u: goto label_35e8a4;
        case 0x35e8a8u: goto label_35e8a8;
        case 0x35e8acu: goto label_35e8ac;
        case 0x35e8b0u: goto label_35e8b0;
        case 0x35e8b4u: goto label_35e8b4;
        case 0x35e8b8u: goto label_35e8b8;
        case 0x35e8bcu: goto label_35e8bc;
        case 0x35e8c0u: goto label_35e8c0;
        case 0x35e8c4u: goto label_35e8c4;
        case 0x35e8c8u: goto label_35e8c8;
        case 0x35e8ccu: goto label_35e8cc;
        case 0x35e8d0u: goto label_35e8d0;
        case 0x35e8d4u: goto label_35e8d4;
        case 0x35e8d8u: goto label_35e8d8;
        case 0x35e8dcu: goto label_35e8dc;
        case 0x35e8e0u: goto label_35e8e0;
        case 0x35e8e4u: goto label_35e8e4;
        case 0x35e8e8u: goto label_35e8e8;
        case 0x35e8ecu: goto label_35e8ec;
        case 0x35e8f0u: goto label_35e8f0;
        case 0x35e8f4u: goto label_35e8f4;
        case 0x35e8f8u: goto label_35e8f8;
        case 0x35e8fcu: goto label_35e8fc;
        case 0x35e900u: goto label_35e900;
        case 0x35e904u: goto label_35e904;
        case 0x35e908u: goto label_35e908;
        case 0x35e90cu: goto label_35e90c;
        case 0x35e910u: goto label_35e910;
        case 0x35e914u: goto label_35e914;
        case 0x35e918u: goto label_35e918;
        case 0x35e91cu: goto label_35e91c;
        case 0x35e920u: goto label_35e920;
        case 0x35e924u: goto label_35e924;
        case 0x35e928u: goto label_35e928;
        case 0x35e92cu: goto label_35e92c;
        case 0x35e930u: goto label_35e930;
        case 0x35e934u: goto label_35e934;
        case 0x35e938u: goto label_35e938;
        case 0x35e93cu: goto label_35e93c;
        case 0x35e940u: goto label_35e940;
        case 0x35e944u: goto label_35e944;
        case 0x35e948u: goto label_35e948;
        case 0x35e94cu: goto label_35e94c;
        case 0x35e950u: goto label_35e950;
        case 0x35e954u: goto label_35e954;
        case 0x35e958u: goto label_35e958;
        case 0x35e95cu: goto label_35e95c;
        case 0x35e960u: goto label_35e960;
        case 0x35e964u: goto label_35e964;
        case 0x35e968u: goto label_35e968;
        case 0x35e96cu: goto label_35e96c;
        case 0x35e970u: goto label_35e970;
        case 0x35e974u: goto label_35e974;
        case 0x35e978u: goto label_35e978;
        case 0x35e97cu: goto label_35e97c;
        case 0x35e980u: goto label_35e980;
        case 0x35e984u: goto label_35e984;
        case 0x35e988u: goto label_35e988;
        case 0x35e98cu: goto label_35e98c;
        case 0x35e990u: goto label_35e990;
        case 0x35e994u: goto label_35e994;
        case 0x35e998u: goto label_35e998;
        case 0x35e99cu: goto label_35e99c;
        case 0x35e9a0u: goto label_35e9a0;
        case 0x35e9a4u: goto label_35e9a4;
        case 0x35e9a8u: goto label_35e9a8;
        case 0x35e9acu: goto label_35e9ac;
        case 0x35e9b0u: goto label_35e9b0;
        case 0x35e9b4u: goto label_35e9b4;
        case 0x35e9b8u: goto label_35e9b8;
        case 0x35e9bcu: goto label_35e9bc;
        case 0x35e9c0u: goto label_35e9c0;
        case 0x35e9c4u: goto label_35e9c4;
        case 0x35e9c8u: goto label_35e9c8;
        case 0x35e9ccu: goto label_35e9cc;
        case 0x35e9d0u: goto label_35e9d0;
        case 0x35e9d4u: goto label_35e9d4;
        case 0x35e9d8u: goto label_35e9d8;
        case 0x35e9dcu: goto label_35e9dc;
        case 0x35e9e0u: goto label_35e9e0;
        case 0x35e9e4u: goto label_35e9e4;
        case 0x35e9e8u: goto label_35e9e8;
        case 0x35e9ecu: goto label_35e9ec;
        case 0x35e9f0u: goto label_35e9f0;
        default: break;
    }

    ctx->pc = 0x35e888u;

label_35e888:
    // 0x35e888: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35e888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35e88c:
    // 0x35e88c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35e890:
    // 0x35e890: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35e890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35e894:
    // 0x35e894: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35e894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35e898:
    // 0x35e898: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35e89c:
    // 0x35e89c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e8a0:
    // 0x35e8a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35e8a4:
    // 0x35e8a4: 0x24429f48  addiu       $v0, $v0, -0x60B8
    ctx->pc = 0x35e8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942536));
label_35e8a8:
    // 0x35e8a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35e8ac:
    // 0x35e8ac: 0x24639f78  addiu       $v1, $v1, -0x6088
    ctx->pc = 0x35e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942584));
label_35e8b0:
    // 0x35e8b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35e8b4:
    // 0x35e8b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35e8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35e8b8:
    // 0x35e8b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35e8bc:
    // 0x35e8bc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x35e8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_35e8c0:
    // 0x35e8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e8c4:
    // 0x35e8c4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x35e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_35e8c8:
    // 0x35e8c8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x35e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_35e8cc:
    // 0x35e8cc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x35e8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35e8d0:
    // 0x35e8d0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35e8d4:
    // 0x35e8d4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35e8d8:
    // 0x35e8d8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x35e8d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35e8dc:
    // 0x35e8dc: 0xc115f0c  jal         func_457C30
label_35e8e0:
    if (ctx->pc == 0x35E8E0u) {
        ctx->pc = 0x35E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E8DCu;
        // 0x35e8e0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E8E4u;
        goto label_35e8e4;
    }
    ctx->pc = 0x35E8DCu;
    SET_GPR_U32(ctx, 31, 0x35E8E4u);
    ctx->pc = 0x35E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E8DCu;
    // 0x35e8e0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x35E8DCu, 0x35E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E8E4u;
label_35e8e4:
    // 0x35e8e4: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x35e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_35e8e8:
    // 0x35e8e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35e8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e8ec:
    // 0x35e8ec: 0xc0ffcfc  jal         func_3FF3F0
label_35e8f0:
    if (ctx->pc == 0x35E8F0u) {
        ctx->pc = 0x35E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E8ECu;
        // 0x35e8f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E8F4u;
        goto label_35e8f4;
    }
    ctx->pc = 0x35E8ECu;
    SET_GPR_U32(ctx, 31, 0x35E8F4u);
    ctx->pc = 0x35E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E8ECu;
    // 0x35e8f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF3F0u, 0x35E8ECu, 0x35E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E8F4u;
label_35e8f4:
    // 0x35e8f4: 0xc0ffce4  jal         func_3FF390
label_35e8f8:
    if (ctx->pc == 0x35E8F8u) {
        ctx->pc = 0x35E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E8F4u;
        // 0x35e8f8: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E8FCu;
        goto label_35e8fc;
    }
    ctx->pc = 0x35E8F4u;
    SET_GPR_U32(ctx, 31, 0x35E8FCu);
    ctx->pc = 0x35E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E8F4u;
    // 0x35e8f8: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF390u, 0x35E8F4u, 0x35E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E8FCu;
label_35e8fc:
    // 0x35e8fc: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x35e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_35e900:
    // 0x35e900: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_35e904:
    if (ctx->pc == 0x35E904u) {
        ctx->pc = 0x35E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E900u;
        // 0x35e904: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E908u;
        goto label_35e908;
    }
    ctx->pc = 0x35E900u;
    {
        const bool branch_taken_0x35e900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E900u;
        // 0x35e904: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e900) {
            ctx->pc = 0x35E92Cu;
            goto label_35e92c;
        }
    }
    ctx->pc = 0x35E908u;
label_35e908:
    // 0x35e908: 0xc117170  jal         func_45C5C0
label_35e90c:
    if (ctx->pc == 0x35E90Cu) {
        ctx->pc = 0x35E910u;
        goto label_35e910;
    }
    ctx->pc = 0x35E908u;
    SET_GPR_U32(ctx, 31, 0x35E910u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35E908u, 0x35E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E910u;
label_35e910:
    // 0x35e910: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35e910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35e914:
    // 0x35e914: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x35e914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_35e918:
    // 0x35e918: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35e918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35e91c:
    // 0x35e91c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35e91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e920:
    // 0x35e920: 0xc0f809  jalr        $a2
label_35e924:
    if (ctx->pc == 0x35E924u) {
        ctx->pc = 0x35E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E920u;
        // 0x35e924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E928u;
        goto label_35e928;
    }
    ctx->pc = 0x35E920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35E928u);
        ctx->pc = 0x35E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E920u;
        // 0x35e924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E920u, 0x35E928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E928u;
label_35e928:
    // 0x35e928: 0x26220040  addiu       $v0, $s1, 0x40
    ctx->pc = 0x35e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_35e92c:
    // 0x35e92c: 0x32160001  andi        $s6, $s0, 0x1
    ctx->pc = 0x35e92cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_35e930:
    // 0x35e930: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x35e930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35e934:
    // 0x35e934: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35e934u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e938:
    // 0x35e938: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x35e938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_35e93c:
    // 0x35e93c: 0x26340038  addiu       $s4, $s1, 0x38
    ctx->pc = 0x35e93cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_35e940:
    // 0x35e940: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_35e944:
    if (ctx->pc == 0x35E944u) {
        ctx->pc = 0x35E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E940u;
        // 0x35e944: 0x26350010  addiu       $s5, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E948u;
        goto label_35e948;
    }
    ctx->pc = 0x35E940u;
    {
        const bool branch_taken_0x35e940 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E940u;
        // 0x35e944: 0x26350010  addiu       $s5, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e940) {
            ctx->pc = 0x35E964u;
            goto label_35e964;
        }
    }
    ctx->pc = 0x35E948u;
label_35e948:
    // 0x35e948: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35e948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35e94c:
    // 0x35e94c: 0x0  nop
    ctx->pc = 0x35e94cu;
    // NOP
label_35e950:
    // 0x35e950: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35e950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35e954:
    // 0x35e954: 0xc116fbc  jal         func_45BEF0
label_35e958:
    if (ctx->pc == 0x35E958u) {
        ctx->pc = 0x35E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E954u;
        // 0x35e958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E95Cu;
        goto label_35e95c;
    }
    ctx->pc = 0x35E954u;
    SET_GPR_U32(ctx, 31, 0x35E95Cu);
    ctx->pc = 0x35E958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E954u;
    // 0x35e958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35E954u, 0x35E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E95Cu;
label_35e95c:
    // 0x35e95c: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_35e960:
    if (ctx->pc == 0x35E960u) {
        ctx->pc = 0x35E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E95Cu;
        // 0x35e960: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E964u;
        goto label_35e964;
    }
    ctx->pc = 0x35E95Cu;
    {
        const bool branch_taken_0x35e95c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E95Cu;
        // 0x35e960: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e95c) {
            ctx->pc = 0x35E950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e950;
        }
    }
    ctx->pc = 0x35E964u;
label_35e964:
    // 0x35e964: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x35e964u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35e968:
    // 0x35e968: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_35e96c:
    if (ctx->pc == 0x35E96Cu) {
        ctx->pc = 0x35E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E968u;
        // 0x35e96c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E970u;
        goto label_35e970;
    }
    ctx->pc = 0x35E968u;
    {
        const bool branch_taken_0x35e968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E968u;
        // 0x35e96c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e968) {
            ctx->pc = 0x35E990u;
            goto label_35e990;
        }
    }
    ctx->pc = 0x35E970u;
label_35e970:
    // 0x35e970: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35e970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35e974:
    // 0x35e974: 0x0  nop
    ctx->pc = 0x35e974u;
    // NOP
label_35e978:
    // 0x35e978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35e978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35e97c:
    // 0x35e97c: 0xc116fbc  jal         func_45BEF0
label_35e980:
    if (ctx->pc == 0x35E980u) {
        ctx->pc = 0x35E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E97Cu;
        // 0x35e980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E984u;
        goto label_35e984;
    }
    ctx->pc = 0x35E97Cu;
    SET_GPR_U32(ctx, 31, 0x35E984u);
    ctx->pc = 0x35E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E97Cu;
    // 0x35e980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35E97Cu, 0x35E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E984u;
label_35e984:
    // 0x35e984: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_35e988:
    if (ctx->pc == 0x35E988u) {
        ctx->pc = 0x35E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E984u;
        // 0x35e988: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E98Cu;
        goto label_35e98c;
    }
    ctx->pc = 0x35E984u;
    {
        const bool branch_taken_0x35e984 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E984u;
        // 0x35e988: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e984) {
            ctx->pc = 0x35E978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e978;
        }
    }
    ctx->pc = 0x35E98Cu;
label_35e98c:
    // 0x35e98c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x35e98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35e990:
    // 0x35e990: 0xc119d7a  jal         func_4675E8
label_35e994:
    if (ctx->pc == 0x35E994u) {
        ctx->pc = 0x35E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E990u;
        // 0x35e994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E998u;
        goto label_35e998;
    }
    ctx->pc = 0x35E990u;
    SET_GPR_U32(ctx, 31, 0x35E998u);
    ctx->pc = 0x35E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E990u;
    // 0x35e994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4675E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4675E8u, 0x35E990u, 0x35E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E998u;
label_35e998:
    // 0x35e998: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x35e998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35e99c:
    // 0x35e99c: 0xc119d98  jal         func_467660
label_35e9a0:
    if (ctx->pc == 0x35E9A0u) {
        ctx->pc = 0x35E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E99Cu;
        // 0x35e9a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9A4u;
        goto label_35e9a4;
    }
    ctx->pc = 0x35E99Cu;
    SET_GPR_U32(ctx, 31, 0x35E9A4u);
    ctx->pc = 0x35E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E99Cu;
    // 0x35e9a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467660u, 0x35E99Cu, 0x35E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E9A4u;
label_35e9a4:
    // 0x35e9a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35e9a8:
    // 0x35e9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35e9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35e9ac:
    // 0x35e9ac: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35e9b0:
    // 0x35e9b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e9b4:
    // 0x35e9b4: 0xc0dd384  jal         func_374E10
label_35e9b8:
    if (ctx->pc == 0x35E9B8u) {
        ctx->pc = 0x35E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9B4u;
        // 0x35e9b8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9BCu;
        goto label_35e9bc;
    }
    ctx->pc = 0x35E9B4u;
    SET_GPR_U32(ctx, 31, 0x35E9BCu);
    ctx->pc = 0x35E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E9B4u;
    // 0x35e9b8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374E10u, 0x35E9B4u, 0x35E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E9BCu;
label_35e9bc:
    // 0x35e9bc: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
label_35e9c0:
    if (ctx->pc == 0x35E9C0u) {
        ctx->pc = 0x35E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9BCu;
        // 0x35e9c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9C4u;
        goto label_35e9c4;
    }
    ctx->pc = 0x35E9BCu;
    {
        const bool branch_taken_0x35e9bc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9BCu;
        // 0x35e9c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e9bc) {
            ctx->pc = 0x35E9D0u;
            goto label_35e9d0;
        }
    }
    ctx->pc = 0x35E9C4u;
label_35e9c4:
    // 0x35e9c4: 0xc115cfa  jal         func_4573E8
label_35e9c8:
    if (ctx->pc == 0x35E9C8u) {
        ctx->pc = 0x35E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9C4u;
        // 0x35e9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9CCu;
        goto label_35e9cc;
    }
    ctx->pc = 0x35E9C4u;
    SET_GPR_U32(ctx, 31, 0x35E9CCu);
    ctx->pc = 0x35E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E9C4u;
    // 0x35e9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35E9C4u, 0x35E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E9CCu;
label_35e9cc:
    // 0x35e9cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35e9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35e9d0:
    // 0x35e9d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35e9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35e9d4:
    // 0x35e9d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35e9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35e9d8:
    // 0x35e9d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35e9d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35e9dc:
    // 0x35e9dc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35e9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35e9e0:
    // 0x35e9e0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35e9e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e9e4:
    // 0x35e9e4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35e9e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e9e8:
    // 0x35e9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e9ec:
    // 0x35e9ec: 0x3e00008  jr          $ra
label_35e9f0:
    if (ctx->pc == 0x35E9F0u) {
        ctx->pc = 0x35E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9ECu;
        // 0x35e9f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9F4u;
        goto label_fallthrough_0x35e9ec;
    }
    ctx->pc = 0x35E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9ECu;
        // 0x35e9f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35e9ec:
    ctx->pc = 0x35E9F4u;
}
