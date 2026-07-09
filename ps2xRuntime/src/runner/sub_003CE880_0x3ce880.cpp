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

// Function: sub_003CE880
// Address: 0x3ce880 - 0x3ceaf0
void sub_003CE880_0x3ce880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CE880_0x3ce880");
#endif

    switch (ctx->pc) {
        case 0x3ce880u: goto label_3ce880;
        case 0x3ce884u: goto label_3ce884;
        case 0x3ce888u: goto label_3ce888;
        case 0x3ce88cu: goto label_3ce88c;
        case 0x3ce890u: goto label_3ce890;
        case 0x3ce894u: goto label_3ce894;
        case 0x3ce898u: goto label_3ce898;
        case 0x3ce89cu: goto label_3ce89c;
        case 0x3ce8a0u: goto label_3ce8a0;
        case 0x3ce8a4u: goto label_3ce8a4;
        case 0x3ce8a8u: goto label_3ce8a8;
        case 0x3ce8acu: goto label_3ce8ac;
        case 0x3ce8b0u: goto label_3ce8b0;
        case 0x3ce8b4u: goto label_3ce8b4;
        case 0x3ce8b8u: goto label_3ce8b8;
        case 0x3ce8bcu: goto label_3ce8bc;
        case 0x3ce8c0u: goto label_3ce8c0;
        case 0x3ce8c4u: goto label_3ce8c4;
        case 0x3ce8c8u: goto label_3ce8c8;
        case 0x3ce8ccu: goto label_3ce8cc;
        case 0x3ce8d0u: goto label_3ce8d0;
        case 0x3ce8d4u: goto label_3ce8d4;
        case 0x3ce8d8u: goto label_3ce8d8;
        case 0x3ce8dcu: goto label_3ce8dc;
        case 0x3ce8e0u: goto label_3ce8e0;
        case 0x3ce8e4u: goto label_3ce8e4;
        case 0x3ce8e8u: goto label_3ce8e8;
        case 0x3ce8ecu: goto label_3ce8ec;
        case 0x3ce8f0u: goto label_3ce8f0;
        case 0x3ce8f4u: goto label_3ce8f4;
        case 0x3ce8f8u: goto label_3ce8f8;
        case 0x3ce8fcu: goto label_3ce8fc;
        case 0x3ce900u: goto label_3ce900;
        case 0x3ce904u: goto label_3ce904;
        case 0x3ce908u: goto label_3ce908;
        case 0x3ce90cu: goto label_3ce90c;
        case 0x3ce910u: goto label_3ce910;
        case 0x3ce914u: goto label_3ce914;
        case 0x3ce918u: goto label_3ce918;
        case 0x3ce91cu: goto label_3ce91c;
        case 0x3ce920u: goto label_3ce920;
        case 0x3ce924u: goto label_3ce924;
        case 0x3ce928u: goto label_3ce928;
        case 0x3ce92cu: goto label_3ce92c;
        case 0x3ce930u: goto label_3ce930;
        case 0x3ce934u: goto label_3ce934;
        case 0x3ce938u: goto label_3ce938;
        case 0x3ce93cu: goto label_3ce93c;
        case 0x3ce940u: goto label_3ce940;
        case 0x3ce944u: goto label_3ce944;
        case 0x3ce948u: goto label_3ce948;
        case 0x3ce94cu: goto label_3ce94c;
        case 0x3ce950u: goto label_3ce950;
        case 0x3ce954u: goto label_3ce954;
        case 0x3ce958u: goto label_3ce958;
        case 0x3ce95cu: goto label_3ce95c;
        case 0x3ce960u: goto label_3ce960;
        case 0x3ce964u: goto label_3ce964;
        case 0x3ce968u: goto label_3ce968;
        case 0x3ce96cu: goto label_3ce96c;
        case 0x3ce970u: goto label_3ce970;
        case 0x3ce974u: goto label_3ce974;
        case 0x3ce978u: goto label_3ce978;
        case 0x3ce97cu: goto label_3ce97c;
        case 0x3ce980u: goto label_3ce980;
        case 0x3ce984u: goto label_3ce984;
        case 0x3ce988u: goto label_3ce988;
        case 0x3ce98cu: goto label_3ce98c;
        case 0x3ce990u: goto label_3ce990;
        case 0x3ce994u: goto label_3ce994;
        case 0x3ce998u: goto label_3ce998;
        case 0x3ce99cu: goto label_3ce99c;
        case 0x3ce9a0u: goto label_3ce9a0;
        case 0x3ce9a4u: goto label_3ce9a4;
        case 0x3ce9a8u: goto label_3ce9a8;
        case 0x3ce9acu: goto label_3ce9ac;
        case 0x3ce9b0u: goto label_3ce9b0;
        case 0x3ce9b4u: goto label_3ce9b4;
        case 0x3ce9b8u: goto label_3ce9b8;
        case 0x3ce9bcu: goto label_3ce9bc;
        case 0x3ce9c0u: goto label_3ce9c0;
        case 0x3ce9c4u: goto label_3ce9c4;
        case 0x3ce9c8u: goto label_3ce9c8;
        case 0x3ce9ccu: goto label_3ce9cc;
        case 0x3ce9d0u: goto label_3ce9d0;
        case 0x3ce9d4u: goto label_3ce9d4;
        case 0x3ce9d8u: goto label_3ce9d8;
        case 0x3ce9dcu: goto label_3ce9dc;
        case 0x3ce9e0u: goto label_3ce9e0;
        case 0x3ce9e4u: goto label_3ce9e4;
        case 0x3ce9e8u: goto label_3ce9e8;
        case 0x3ce9ecu: goto label_3ce9ec;
        case 0x3ce9f0u: goto label_3ce9f0;
        case 0x3ce9f4u: goto label_3ce9f4;
        case 0x3ce9f8u: goto label_3ce9f8;
        case 0x3ce9fcu: goto label_3ce9fc;
        case 0x3cea00u: goto label_3cea00;
        case 0x3cea04u: goto label_3cea04;
        case 0x3cea08u: goto label_3cea08;
        case 0x3cea0cu: goto label_3cea0c;
        case 0x3cea10u: goto label_3cea10;
        case 0x3cea14u: goto label_3cea14;
        case 0x3cea18u: goto label_3cea18;
        case 0x3cea1cu: goto label_3cea1c;
        case 0x3cea20u: goto label_3cea20;
        case 0x3cea24u: goto label_3cea24;
        case 0x3cea28u: goto label_3cea28;
        case 0x3cea2cu: goto label_3cea2c;
        case 0x3cea30u: goto label_3cea30;
        case 0x3cea34u: goto label_3cea34;
        case 0x3cea38u: goto label_3cea38;
        case 0x3cea3cu: goto label_3cea3c;
        case 0x3cea40u: goto label_3cea40;
        case 0x3cea44u: goto label_3cea44;
        case 0x3cea48u: goto label_3cea48;
        case 0x3cea4cu: goto label_3cea4c;
        case 0x3cea50u: goto label_3cea50;
        case 0x3cea54u: goto label_3cea54;
        case 0x3cea58u: goto label_3cea58;
        case 0x3cea5cu: goto label_3cea5c;
        case 0x3cea60u: goto label_3cea60;
        case 0x3cea64u: goto label_3cea64;
        case 0x3cea68u: goto label_3cea68;
        case 0x3cea6cu: goto label_3cea6c;
        case 0x3cea70u: goto label_3cea70;
        case 0x3cea74u: goto label_3cea74;
        case 0x3cea78u: goto label_3cea78;
        case 0x3cea7cu: goto label_3cea7c;
        case 0x3cea80u: goto label_3cea80;
        case 0x3cea84u: goto label_3cea84;
        case 0x3cea88u: goto label_3cea88;
        case 0x3cea8cu: goto label_3cea8c;
        case 0x3cea90u: goto label_3cea90;
        case 0x3cea94u: goto label_3cea94;
        case 0x3cea98u: goto label_3cea98;
        case 0x3cea9cu: goto label_3cea9c;
        case 0x3ceaa0u: goto label_3ceaa0;
        case 0x3ceaa4u: goto label_3ceaa4;
        case 0x3ceaa8u: goto label_3ceaa8;
        case 0x3ceaacu: goto label_3ceaac;
        case 0x3ceab0u: goto label_3ceab0;
        case 0x3ceab4u: goto label_3ceab4;
        case 0x3ceab8u: goto label_3ceab8;
        case 0x3ceabcu: goto label_3ceabc;
        case 0x3ceac0u: goto label_3ceac0;
        case 0x3ceac4u: goto label_3ceac4;
        case 0x3ceac8u: goto label_3ceac8;
        case 0x3ceaccu: goto label_3ceacc;
        case 0x3cead0u: goto label_3cead0;
        case 0x3cead4u: goto label_3cead4;
        case 0x3cead8u: goto label_3cead8;
        case 0x3ceadcu: goto label_3ceadc;
        case 0x3ceae0u: goto label_3ceae0;
        case 0x3ceae4u: goto label_3ceae4;
        case 0x3ceae8u: goto label_3ceae8;
        case 0x3ceaecu: goto label_3ceaec;
        default: break;
    }

    ctx->pc = 0x3ce880u;

label_3ce880:
    // 0x3ce880: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ce880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ce884:
    // 0x3ce884: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ce884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ce888:
    // 0x3ce888: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3ce888u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce88c:
    // 0x3ce88c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ce88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ce890:
    // 0x3ce890: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ce890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ce894:
    // 0x3ce894: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ce894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3ce898:
    // 0x3ce898: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ce898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ce89c:
    // 0x3ce89c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ce89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ce8a0:
    // 0x3ce8a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ce8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ce8a4:
    // 0x3ce8a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ce8a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ce8a8:
    // 0x3ce8a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce8ac:
    // 0x3ce8ac: 0xc115cd0  jal         func_457340
label_3ce8b0:
    if (ctx->pc == 0x3CE8B0u) {
        ctx->pc = 0x3CE8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE8ACu;
        // 0x3ce8b0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE8B4u;
        goto label_3ce8b4;
    }
    ctx->pc = 0x3CE8ACu;
    SET_GPR_U32(ctx, 31, 0x3CE8B4u);
    ctx->pc = 0x3CE8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE8ACu;
    // 0x3ce8b0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CE8ACu, 0x3CE8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE8B4u;
label_3ce8b4:
    // 0x3ce8b4: 0xc1197a4  jal         func_465E90
label_3ce8b8:
    if (ctx->pc == 0x3CE8B8u) {
        ctx->pc = 0x3CE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE8B4u;
        // 0x3ce8b8: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE8BCu;
        goto label_3ce8bc;
    }
    ctx->pc = 0x3CE8B4u;
    SET_GPR_U32(ctx, 31, 0x3CE8BCu);
    ctx->pc = 0x3CE8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE8B4u;
    // 0x3ce8b8: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CE8B4u, 0x3CE8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE8BCu;
label_3ce8bc:
    // 0x3ce8bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ce8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ce8c0:
    // 0x3ce8c0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ce8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ce8c4:
    // 0x3ce8c4: 0x24634078  addiu       $v1, $v1, 0x4078
    ctx->pc = 0x3ce8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16504));
label_3ce8c8:
    // 0x3ce8c8: 0x244240a8  addiu       $v0, $v0, 0x40A8
    ctx->pc = 0x3ce8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16552));
label_3ce8cc:
    // 0x3ce8cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ce8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ce8d0:
    // 0x3ce8d0: 0xae91000c  sw          $s1, 0xC($s4)
    ctx->pc = 0x3ce8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
label_3ce8d4:
    // 0x3ce8d4: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3ce8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3ce8d8:
    // 0x3ce8d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ce8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce8dc:
    // 0x3ce8dc: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3ce8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3ce8e0:
    // 0x3ce8e0: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3ce8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3ce8e4:
    // 0x3ce8e4: 0xc115d28  jal         func_4574A0
label_3ce8e8:
    if (ctx->pc == 0x3CE8E8u) {
        ctx->pc = 0x3CE8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE8E4u;
        // 0x3ce8e8: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE8ECu;
        goto label_3ce8ec;
    }
    ctx->pc = 0x3CE8E4u;
    SET_GPR_U32(ctx, 31, 0x3CE8ECu);
    ctx->pc = 0x3CE8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE8E4u;
    // 0x3ce8e8: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CE8E4u, 0x3CE8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE8ECu;
label_3ce8ec:
    // 0x3ce8ec: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3ce8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3ce8f0:
    // 0x3ce8f0: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3ce8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3ce8f4:
    // 0x3ce8f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ce8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ce8f8:
    // 0x3ce8f8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ce8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ce8fc:
    // 0x3ce8fc: 0x24e7ea20  addiu       $a3, $a3, -0x15E0
    ctx->pc = 0x3ce8fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961696));
label_3ce900:
    // 0x3ce900: 0xc0f999e  jal         func_3E6678
label_3ce904:
    if (ctx->pc == 0x3CE904u) {
        ctx->pc = 0x3CE904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE900u;
        // 0x3ce904: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE908u;
        goto label_3ce908;
    }
    ctx->pc = 0x3CE900u;
    SET_GPR_U32(ctx, 31, 0x3CE908u);
    ctx->pc = 0x3CE904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE900u;
    // 0x3ce904: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6678u, 0x3CE900u, 0x3CE908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE908u;
label_3ce908:
    // 0x3ce908: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3ce90c:
    if (ctx->pc == 0x3CE90Cu) {
        ctx->pc = 0x3CE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE908u;
        // 0x3ce90c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE910u;
        goto label_3ce910;
    }
    ctx->pc = 0x3CE908u;
    {
        const bool branch_taken_0x3ce908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE908u;
        // 0x3ce90c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce908) {
            ctx->pc = 0x3CE914u;
            goto label_3ce914;
        }
    }
    ctx->pc = 0x3CE910u;
label_3ce910:
    // 0x3ce910: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3ce910u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3ce914:
    // 0x3ce914: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3ce914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce918:
    // 0x3ce918: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ce918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ce91c:
    // 0x3ce91c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ce91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ce920:
    // 0x3ce920: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ce920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ce924:
    // 0x3ce924: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ce924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce928:
    // 0x3ce928: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ce928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce92c:
    // 0x3ce92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce930:
    // 0x3ce930: 0x3e00008  jr          $ra
label_3ce934:
    if (ctx->pc == 0x3CE934u) {
        ctx->pc = 0x3CE934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE930u;
        // 0x3ce934: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE938u;
        goto label_3ce938;
    }
    ctx->pc = 0x3CE930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE930u;
        // 0x3ce934: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE938u;
label_3ce938:
    // 0x3ce938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ce938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ce93c:
    // 0x3ce93c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ce93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ce940:
    // 0x3ce940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ce940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ce944:
    // 0x3ce944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce948:
    // 0x3ce948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce94c:
    // 0x3ce94c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3ce94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3ce950:
    // 0x3ce950: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3ce954:
    if (ctx->pc == 0x3CE954u) {
        ctx->pc = 0x3CE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE950u;
        // 0x3ce954: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE958u;
        goto label_3ce958;
    }
    ctx->pc = 0x3CE950u;
    {
        const bool branch_taken_0x3ce950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE950u;
        // 0x3ce954: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce950) {
            ctx->pc = 0x3CE978u;
            goto label_3ce978;
        }
    }
    ctx->pc = 0x3CE958u;
label_3ce958:
    // 0x3ce958: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce95c:
    // 0x3ce95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce960:
    // 0x3ce960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3ce960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce964:
    // 0x3ce964: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce968:
    // 0x3ce968: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce96c:
    // 0x3ce96c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce970:
    // 0x3ce970: 0x60f809  jalr        $v1
label_3ce974:
    if (ctx->pc == 0x3CE974u) {
        ctx->pc = 0x3CE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE970u;
        // 0x3ce974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE978u;
        goto label_3ce978;
    }
    ctx->pc = 0x3CE970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE978u);
        ctx->pc = 0x3CE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE970u;
        // 0x3ce974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE970u, 0x3CE978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE978u;
label_3ce978:
    // 0x3ce978: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3ce97c:
    if (ctx->pc == 0x3CE97Cu) {
        ctx->pc = 0x3CE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE978u;
        // 0x3ce97c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE980u;
        goto label_3ce980;
    }
    ctx->pc = 0x3CE978u;
    {
        const bool branch_taken_0x3ce978 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE978u;
        // 0x3ce97c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce978) {
            ctx->pc = 0x3CE98Cu;
            goto label_3ce98c;
        }
    }
    ctx->pc = 0x3CE980u;
label_3ce980:
    // 0x3ce980: 0xc115d3c  jal         func_4574F0
label_3ce984:
    if (ctx->pc == 0x3CE984u) {
        ctx->pc = 0x3CE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE980u;
        // 0x3ce984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE988u;
        goto label_3ce988;
    }
    ctx->pc = 0x3CE980u;
    SET_GPR_U32(ctx, 31, 0x3CE988u);
    ctx->pc = 0x3CE984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE980u;
    // 0x3ce984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE980u, 0x3CE988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE988u;
label_3ce988:
    // 0x3ce988: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ce988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ce98c:
    // 0x3ce98c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce990:
    // 0x3ce990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce994:
    // 0x3ce994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce998:
    // 0x3ce998: 0x3e00008  jr          $ra
label_3ce99c:
    if (ctx->pc == 0x3CE99Cu) {
        ctx->pc = 0x3CE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE998u;
        // 0x3ce99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE9A0u;
        goto label_3ce9a0;
    }
    ctx->pc = 0x3CE998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE998u;
        // 0x3ce99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE9A0u;
label_3ce9a0:
    // 0x3ce9a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce9a4:
    // 0x3ce9a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce9a8:
    // 0x3ce9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce9ac:
    // 0x3ce9ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce9b0:
    // 0x3ce9b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce9b4:
    // 0x3ce9b4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce9b8:
    if (ctx->pc == 0x3CE9B8u) {
        ctx->pc = 0x3CE9BCu;
        goto label_3ce9bc;
    }
    ctx->pc = 0x3CE9B4u;
    {
        const bool branch_taken_0x3ce9b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce9b4) {
            ctx->pc = 0x3CE9C4u;
            goto label_3ce9c4;
        }
    }
    ctx->pc = 0x3CE9BCu;
label_3ce9bc:
    // 0x3ce9bc: 0xc0f9a56  jal         func_3E6958
label_3ce9c0:
    if (ctx->pc == 0x3CE9C0u) {
        ctx->pc = 0x3CE9C4u;
        goto label_3ce9c4;
    }
    ctx->pc = 0x3CE9BCu;
    SET_GPR_U32(ctx, 31, 0x3CE9C4u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE9BCu, 0x3CE9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE9C4u;
label_3ce9c4:
    // 0x3ce9c4: 0xc115d3c  jal         func_4574F0
label_3ce9c8:
    if (ctx->pc == 0x3CE9C8u) {
        ctx->pc = 0x3CE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE9C4u;
        // 0x3ce9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE9CCu;
        goto label_3ce9cc;
    }
    ctx->pc = 0x3CE9C4u;
    SET_GPR_U32(ctx, 31, 0x3CE9CCu);
    ctx->pc = 0x3CE9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE9C4u;
    // 0x3ce9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE9C4u, 0x3CE9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE9CCu;
label_3ce9cc:
    // 0x3ce9cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce9d0:
    // 0x3ce9d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce9d4:
    // 0x3ce9d4: 0x3e00008  jr          $ra
label_3ce9d8:
    if (ctx->pc == 0x3CE9D8u) {
        ctx->pc = 0x3CE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE9D4u;
        // 0x3ce9d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE9DCu;
        goto label_3ce9dc;
    }
    ctx->pc = 0x3CE9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE9D4u;
        // 0x3ce9d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE9DCu;
label_3ce9dc:
    // 0x3ce9dc: 0x0  nop
    ctx->pc = 0x3ce9dcu;
    // NOP
label_3ce9e0:
    // 0x3ce9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce9e4:
    // 0x3ce9e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce9e8:
    // 0x3ce9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce9ec:
    // 0x3ce9ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce9f0:
    // 0x3ce9f0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce9f4:
    // 0x3ce9f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce9f8:
    if (ctx->pc == 0x3CE9F8u) {
        ctx->pc = 0x3CE9FCu;
        goto label_3ce9fc;
    }
    ctx->pc = 0x3CE9F4u;
    {
        const bool branch_taken_0x3ce9f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce9f4) {
            ctx->pc = 0x3CEA04u;
            goto label_3cea04;
        }
    }
    ctx->pc = 0x3CE9FCu;
label_3ce9fc:
    // 0x3ce9fc: 0xc0f9a56  jal         func_3E6958
label_3cea00:
    if (ctx->pc == 0x3CEA00u) {
        ctx->pc = 0x3CEA04u;
        goto label_3cea04;
    }
    ctx->pc = 0x3CE9FCu;
    SET_GPR_U32(ctx, 31, 0x3CEA04u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE9FCu, 0x3CEA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEA04u;
label_3cea04:
    // 0x3cea04: 0xc115d3c  jal         func_4574F0
label_3cea08:
    if (ctx->pc == 0x3CEA08u) {
        ctx->pc = 0x3CEA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA04u;
        // 0x3cea08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA0Cu;
        goto label_3cea0c;
    }
    ctx->pc = 0x3CEA04u;
    SET_GPR_U32(ctx, 31, 0x3CEA0Cu);
    ctx->pc = 0x3CEA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEA04u;
    // 0x3cea08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEA04u, 0x3CEA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEA0Cu;
label_3cea0c:
    // 0x3cea0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cea0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cea10:
    // 0x3cea10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cea10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cea14:
    // 0x3cea14: 0x3e00008  jr          $ra
label_3cea18:
    if (ctx->pc == 0x3CEA18u) {
        ctx->pc = 0x3CEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA14u;
        // 0x3cea18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA1Cu;
        goto label_3cea1c;
    }
    ctx->pc = 0x3CEA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA14u;
        // 0x3cea18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEA1Cu;
label_3cea1c:
    // 0x3cea1c: 0x0  nop
    ctx->pc = 0x3cea1cu;
    // NOP
label_3cea20:
    // 0x3cea20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cea24:
    // 0x3cea24: 0x8f834b38  lw          $v1, 0x4B38($gp)
    ctx->pc = 0x3cea24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cea28:
    // 0x3cea28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cea2c:
    // 0x3cea2c: 0x24a5001e  addiu       $a1, $a1, 0x1E
    ctx->pc = 0x3cea2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30));
label_3cea30:
    // 0x3cea30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cea30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cea34:
    // 0x3cea34: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3cea34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cea38:
    // 0x3cea38: 0x2ca2001f  sltiu       $v0, $a1, 0x1F
    ctx->pc = 0x3cea38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_3cea3c:
    // 0x3cea3c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3cea40:
    if (ctx->pc == 0x3CEA40u) {
        ctx->pc = 0x3CEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA3Cu;
        // 0x3cea40: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA44u;
        goto label_3cea44;
    }
    ctx->pc = 0x3CEA3Cu;
    {
        const bool branch_taken_0x3cea3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA3Cu;
        // 0x3cea40: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea3c) {
            ctx->pc = 0x3CEAC0u;
            goto label_3ceac0;
        }
    }
    ctx->pc = 0x3CEA44u;
label_3cea44:
    // 0x3cea44: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cea44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cea48:
    // 0x3cea48: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3cea48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3cea4c:
    // 0x3cea4c: 0x2442b2b0  addiu       $v0, $v0, -0x4D50
    ctx->pc = 0x3cea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947504));
label_3cea50:
    // 0x3cea50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cea54:
    // 0x3cea54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cea54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cea58:
    // 0x3cea58: 0x800008  jr          $a0
label_3cea5c:
    if (ctx->pc == 0x3CEA5Cu) {
        ctx->pc = 0x3CEA60u;
        goto label_3cea60;
    }
    ctx->pc = 0x3CEA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CEA60u: goto label_3cea60;
            case 0x3CEA6Cu: goto label_3cea6c;
            case 0x3CEA78u: goto label_3cea78;
            case 0x3CEA84u: goto label_3cea84;
            case 0x3CEA9Cu: goto label_3cea9c;
            case 0x3CEAC0u: goto label_3ceac0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEA58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CEA60u;
label_3cea60:
    // 0x3cea60: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea64:
    // 0x3cea64: 0x1000000f  b           . + 4 + (0xF << 2)
label_3cea68:
    if (ctx->pc == 0x3CEA68u) {
        ctx->pc = 0x3CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA64u;
        // 0x3cea68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA6Cu;
        goto label_3cea6c;
    }
    ctx->pc = 0x3CEA64u;
    {
        const bool branch_taken_0x3cea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA64u;
        // 0x3cea68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea64) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA6Cu;
label_3cea6c:
    // 0x3cea6c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea70:
    // 0x3cea70: 0x1000000c  b           . + 4 + (0xC << 2)
label_3cea74:
    if (ctx->pc == 0x3CEA74u) {
        ctx->pc = 0x3CEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA70u;
        // 0x3cea74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA78u;
        goto label_3cea78;
    }
    ctx->pc = 0x3CEA70u;
    {
        const bool branch_taken_0x3cea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA70u;
        // 0x3cea74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea70) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA78u;
label_3cea78:
    // 0x3cea78: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea7c:
    // 0x3cea7c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cea80:
    if (ctx->pc == 0x3CEA80u) {
        ctx->pc = 0x3CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA7Cu;
        // 0x3cea80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA84u;
        goto label_3cea84;
    }
    ctx->pc = 0x3CEA7Cu;
    {
        const bool branch_taken_0x3cea7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA7Cu;
        // 0x3cea80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea7c) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA84u;
label_3cea84:
    // 0x3cea84: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3cea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cea88:
    // 0x3cea88: 0xc0f32aa  jal         func_3CCAA8
label_3cea8c:
    if (ctx->pc == 0x3CEA8Cu) {
        ctx->pc = 0x3CEA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA88u;
        // 0x3cea8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA90u;
        goto label_3cea90;
    }
    ctx->pc = 0x3CEA88u;
    SET_GPR_U32(ctx, 31, 0x3CEA90u);
    ctx->pc = 0x3CEA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEA88u;
    // 0x3cea8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3CEA88u, 0x3CEA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEA90u;
label_3cea90:
    // 0x3cea90: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea94:
    // 0x3cea94: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cea98:
    if (ctx->pc == 0x3CEA98u) {
        ctx->pc = 0x3CEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA94u;
        // 0x3cea98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA9Cu;
        goto label_3cea9c;
    }
    ctx->pc = 0x3CEA94u;
    {
        const bool branch_taken_0x3cea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA94u;
        // 0x3cea98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea94) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA9Cu;
label_3cea9c:
    // 0x3cea9c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ceaa0:
    // 0x3ceaa0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3ceaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3ceaa4:
    // 0x3ceaa4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ceaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ceaa8:
    // 0x3ceaa8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ceaa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ceaac:
    // 0x3ceaac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ceaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ceab0:
    // 0x3ceab0: 0x60f809  jalr        $v1
label_3ceab4:
    if (ctx->pc == 0x3CEAB4u) {
        ctx->pc = 0x3CEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB0u;
        // 0x3ceab4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEAB8u;
        goto label_3ceab8;
    }
    ctx->pc = 0x3CEAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEAB8u);
        ctx->pc = 0x3CEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB0u;
        // 0x3ceab4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEAB0u, 0x3CEAB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEAB8u;
label_3ceab8:
    // 0x3ceab8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ceabc:
    if (ctx->pc == 0x3CEABCu) {
        ctx->pc = 0x3CEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB8u;
        // 0x3ceabc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEAC0u;
        goto label_3ceac0;
    }
    ctx->pc = 0x3CEAB8u;
    {
        const bool branch_taken_0x3ceab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB8u;
        // 0x3ceabc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ceab8) {
            ctx->pc = 0x3CEAE0u;
            goto label_3ceae0;
        }
    }
    ctx->pc = 0x3CEAC0u;
label_3ceac0:
    // 0x3ceac0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ceac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ceac4:
    // 0x3ceac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ceac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ceac8:
    // 0x3ceac8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ceac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ceacc:
    // 0x3ceacc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ceaccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cead0:
    // 0x3cead0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cead4:
    // 0x3cead4: 0x60f809  jalr        $v1
label_3cead8:
    if (ctx->pc == 0x3CEAD8u) {
        ctx->pc = 0x3CEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAD4u;
        // 0x3cead8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEADCu;
        goto label_3ceadc;
    }
    ctx->pc = 0x3CEAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEADCu);
        ctx->pc = 0x3CEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAD4u;
        // 0x3cead8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEAD4u, 0x3CEADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEADCu;
label_3ceadc:
    // 0x3ceadc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ceadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ceae0:
    // 0x3ceae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ceae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ceae4:
    // 0x3ceae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ceae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ceae8:
    // 0x3ceae8: 0x3e00008  jr          $ra
label_3ceaec:
    if (ctx->pc == 0x3CEAECu) {
        ctx->pc = 0x3CEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAE8u;
        // 0x3ceaec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEAF0u;
        goto label_fallthrough_0x3ceae8;
    }
    ctx->pc = 0x3CEAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAE8u;
        // 0x3ceaec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ceae8:
    ctx->pc = 0x3CEAF0u;
}
