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

// Function: FUN_002f6668
// Address: 0x2f6668 - 0x2f6830
void FUN_002f6668_0x2f6668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f6668_0x2f6668");
#endif

    switch (ctx->pc) {
        case 0x2f6668u: goto label_2f6668;
        case 0x2f666cu: goto label_2f666c;
        case 0x2f6670u: goto label_2f6670;
        case 0x2f6674u: goto label_2f6674;
        case 0x2f6678u: goto label_2f6678;
        case 0x2f667cu: goto label_2f667c;
        case 0x2f6680u: goto label_2f6680;
        case 0x2f6684u: goto label_2f6684;
        case 0x2f6688u: goto label_2f6688;
        case 0x2f668cu: goto label_2f668c;
        case 0x2f6690u: goto label_2f6690;
        case 0x2f6694u: goto label_2f6694;
        case 0x2f6698u: goto label_2f6698;
        case 0x2f669cu: goto label_2f669c;
        case 0x2f66a0u: goto label_2f66a0;
        case 0x2f66a4u: goto label_2f66a4;
        case 0x2f66a8u: goto label_2f66a8;
        case 0x2f66acu: goto label_2f66ac;
        case 0x2f66b0u: goto label_2f66b0;
        case 0x2f66b4u: goto label_2f66b4;
        case 0x2f66b8u: goto label_2f66b8;
        case 0x2f66bcu: goto label_2f66bc;
        case 0x2f66c0u: goto label_2f66c0;
        case 0x2f66c4u: goto label_2f66c4;
        case 0x2f66c8u: goto label_2f66c8;
        case 0x2f66ccu: goto label_2f66cc;
        case 0x2f66d0u: goto label_2f66d0;
        case 0x2f66d4u: goto label_2f66d4;
        case 0x2f66d8u: goto label_2f66d8;
        case 0x2f66dcu: goto label_2f66dc;
        case 0x2f66e0u: goto label_2f66e0;
        case 0x2f66e4u: goto label_2f66e4;
        case 0x2f66e8u: goto label_2f66e8;
        case 0x2f66ecu: goto label_2f66ec;
        case 0x2f66f0u: goto label_2f66f0;
        case 0x2f66f4u: goto label_2f66f4;
        case 0x2f66f8u: goto label_2f66f8;
        case 0x2f66fcu: goto label_2f66fc;
        case 0x2f6700u: goto label_2f6700;
        case 0x2f6704u: goto label_2f6704;
        case 0x2f6708u: goto label_2f6708;
        case 0x2f670cu: goto label_2f670c;
        case 0x2f6710u: goto label_2f6710;
        case 0x2f6714u: goto label_2f6714;
        case 0x2f6718u: goto label_2f6718;
        case 0x2f671cu: goto label_2f671c;
        case 0x2f6720u: goto label_2f6720;
        case 0x2f6724u: goto label_2f6724;
        case 0x2f6728u: goto label_2f6728;
        case 0x2f672cu: goto label_2f672c;
        case 0x2f6730u: goto label_2f6730;
        case 0x2f6734u: goto label_2f6734;
        case 0x2f6738u: goto label_2f6738;
        case 0x2f673cu: goto label_2f673c;
        case 0x2f6740u: goto label_2f6740;
        case 0x2f6744u: goto label_2f6744;
        case 0x2f6748u: goto label_2f6748;
        case 0x2f674cu: goto label_2f674c;
        case 0x2f6750u: goto label_2f6750;
        case 0x2f6754u: goto label_2f6754;
        case 0x2f6758u: goto label_2f6758;
        case 0x2f675cu: goto label_2f675c;
        case 0x2f6760u: goto label_2f6760;
        case 0x2f6764u: goto label_2f6764;
        case 0x2f6768u: goto label_2f6768;
        case 0x2f676cu: goto label_2f676c;
        case 0x2f6770u: goto label_2f6770;
        case 0x2f6774u: goto label_2f6774;
        case 0x2f6778u: goto label_2f6778;
        case 0x2f677cu: goto label_2f677c;
        case 0x2f6780u: goto label_2f6780;
        case 0x2f6784u: goto label_2f6784;
        case 0x2f6788u: goto label_2f6788;
        case 0x2f678cu: goto label_2f678c;
        case 0x2f6790u: goto label_2f6790;
        case 0x2f6794u: goto label_2f6794;
        case 0x2f6798u: goto label_2f6798;
        case 0x2f679cu: goto label_2f679c;
        case 0x2f67a0u: goto label_2f67a0;
        case 0x2f67a4u: goto label_2f67a4;
        case 0x2f67a8u: goto label_2f67a8;
        case 0x2f67acu: goto label_2f67ac;
        case 0x2f67b0u: goto label_2f67b0;
        case 0x2f67b4u: goto label_2f67b4;
        case 0x2f67b8u: goto label_2f67b8;
        case 0x2f67bcu: goto label_2f67bc;
        case 0x2f67c0u: goto label_2f67c0;
        case 0x2f67c4u: goto label_2f67c4;
        case 0x2f67c8u: goto label_2f67c8;
        case 0x2f67ccu: goto label_2f67cc;
        case 0x2f67d0u: goto label_2f67d0;
        case 0x2f67d4u: goto label_2f67d4;
        case 0x2f67d8u: goto label_2f67d8;
        case 0x2f67dcu: goto label_2f67dc;
        case 0x2f67e0u: goto label_2f67e0;
        case 0x2f67e4u: goto label_2f67e4;
        case 0x2f67e8u: goto label_2f67e8;
        case 0x2f67ecu: goto label_2f67ec;
        case 0x2f67f0u: goto label_2f67f0;
        case 0x2f67f4u: goto label_2f67f4;
        case 0x2f67f8u: goto label_2f67f8;
        case 0x2f67fcu: goto label_2f67fc;
        case 0x2f6800u: goto label_2f6800;
        case 0x2f6804u: goto label_2f6804;
        case 0x2f6808u: goto label_2f6808;
        case 0x2f680cu: goto label_2f680c;
        case 0x2f6810u: goto label_2f6810;
        case 0x2f6814u: goto label_2f6814;
        case 0x2f6818u: goto label_2f6818;
        case 0x2f681cu: goto label_2f681c;
        case 0x2f6820u: goto label_2f6820;
        case 0x2f6824u: goto label_2f6824;
        case 0x2f6828u: goto label_2f6828;
        case 0x2f682cu: goto label_2f682c;
        default: break;
    }

    ctx->pc = 0x2f6668u;

label_2f6668:
    // 0x2f6668: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f6668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f666c:
    // 0x2f666c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f666cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f6670:
    // 0x2f6670: 0x94a32cc8  lhu         $v1, 0x2CC8($a1)
    ctx->pc = 0x2f6670u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2f6674:
    // 0x2f6674: 0x24a22cc8  addiu       $v0, $a1, 0x2CC8
    ctx->pc = 0x2f6674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2f6678:
    // 0x2f6678: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f6678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f667c:
    // 0x2f667c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f6680:
    // 0x2f6680: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f6680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f6684:
    // 0x2f6684: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f6688:
    // 0x2f6688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f668c:
    // 0x2f668c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f668cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f6690:
    // 0x2f6690: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6690u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2f6694:
    // 0x2f6694: 0xa4a32cc8  sh          $v1, 0x2CC8($a1)
    ctx->pc = 0x2f6694u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f6698:
    // 0x2f6698: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f669c:
    // 0x2f669c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f669cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f66a0:
    // 0x2f66a0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f66a4:
    // 0x2f66a4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f66a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f66a8:
    // 0x2f66a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f66ac:
    if (ctx->pc == 0x2F66ACu) {
        ctx->pc = 0x2F66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66A8u;
        // 0x2f66ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66B0u;
        goto label_2f66b0;
    }
    ctx->pc = 0x2F66A8u;
    {
        const bool branch_taken_0x2f66a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66A8u;
        // 0x2f66ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66a8) {
            ctx->pc = 0x2F66B8u;
            goto label_2f66b8;
        }
    }
    ctx->pc = 0x2F66B0u;
label_2f66b0:
    // 0x2f66b0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f66b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f66b4:
    // 0x2f66b4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f66b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f66b8:
    // 0x2f66b8: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_2f66bc:
    if (ctx->pc == 0x2F66BCu) {
        ctx->pc = 0x2F66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66B8u;
        // 0x2f66bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66C0u;
        goto label_2f66c0;
    }
    ctx->pc = 0x2F66B8u;
    {
        const bool branch_taken_0x2f66b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66B8u;
        // 0x2f66bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66b8) {
            ctx->pc = 0x2F66F8u;
            goto label_2f66f8;
        }
    }
    ctx->pc = 0x2F66C0u;
label_2f66c0:
    // 0x2f66c0: 0xc0ca38c  jal         func_328E30
label_2f66c4:
    if (ctx->pc == 0x2F66C4u) {
        ctx->pc = 0x2F66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66C0u;
        // 0x2f66c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66C8u;
        goto label_2f66c8;
    }
    ctx->pc = 0x2F66C0u;
    SET_GPR_U32(ctx, 31, 0x2F66C8u);
    ctx->pc = 0x2F66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66C0u;
    // 0x2f66c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F66C0u, 0x2F66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66C8u;
label_2f66c8:
    // 0x2f66c8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f66c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f66cc:
    // 0x2f66cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f66d0:
    if (ctx->pc == 0x2F66D0u) {
        ctx->pc = 0x2F66D4u;
        goto label_2f66d4;
    }
    ctx->pc = 0x2F66CCu;
    {
        const bool branch_taken_0x2f66cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f66cc) {
            ctx->pc = 0x2F66E0u;
            goto label_2f66e0;
        }
    }
    ctx->pc = 0x2F66D4u;
label_2f66d4:
    // 0x2f66d4: 0xc0ca3f4  jal         func_328FD0
label_2f66d8:
    if (ctx->pc == 0x2F66D8u) {
        ctx->pc = 0x2F66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66D4u;
        // 0x2f66d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66DCu;
        goto label_2f66dc;
    }
    ctx->pc = 0x2F66D4u;
    SET_GPR_U32(ctx, 31, 0x2F66DCu);
    ctx->pc = 0x2F66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66D4u;
    // 0x2f66d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F66D4u, 0x2F66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66DCu;
label_2f66dc:
    // 0x2f66dc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f66dcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f66e0:
    // 0x2f66e0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_2f66e4:
    if (ctx->pc == 0x2F66E4u) {
        ctx->pc = 0x2F66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66E0u;
        // 0x2f66e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66E8u;
        goto label_2f66e8;
    }
    ctx->pc = 0x2F66E0u;
    {
        const bool branch_taken_0x2f66e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66E0u;
        // 0x2f66e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66e0) {
            ctx->pc = 0x2F66F8u;
            goto label_2f66f8;
        }
    }
    ctx->pc = 0x2F66E8u;
label_2f66e8:
    // 0x2f66e8: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f66ec:
    // 0x2f66ec: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x2f66ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2f66f0:
    // 0x2f66f0: 0xc0c7ba0  jal         func_31EE80
label_2f66f4:
    if (ctx->pc == 0x2F66F4u) {
        ctx->pc = 0x2F66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66F0u;
        // 0x2f66f4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66F8u;
        goto label_2f66f8;
    }
    ctx->pc = 0x2F66F0u;
    SET_GPR_U32(ctx, 31, 0x2F66F8u);
    ctx->pc = 0x2F66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66F0u;
    // 0x2f66f4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2F66F0u, 0x2F66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66F8u;
label_2f66f8:
    // 0x2f66f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2f66f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f66fc:
    // 0x2f66fc: 0xc0ca38c  jal         func_328E30
label_2f6700:
    if (ctx->pc == 0x2F6700u) {
        ctx->pc = 0x2F6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66FCu;
        // 0x2f6700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6704u;
        goto label_2f6704;
    }
    ctx->pc = 0x2F66FCu;
    SET_GPR_U32(ctx, 31, 0x2F6704u);
    ctx->pc = 0x2F6700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66FCu;
    // 0x2f6700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F66FCu, 0x2F6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6704u;
label_2f6704:
    // 0x2f6704: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f6704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f6708:
    // 0x2f6708: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f670c:
    if (ctx->pc == 0x2F670Cu) {
        ctx->pc = 0x2F670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6708u;
        // 0x2f670c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6710u;
        goto label_2f6710;
    }
    ctx->pc = 0x2F6708u;
    {
        const bool branch_taken_0x2f6708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6708u;
        // 0x2f670c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6708) {
            ctx->pc = 0x2F671Cu;
            goto label_2f671c;
        }
    }
    ctx->pc = 0x2F6710u;
label_2f6710:
    // 0x2f6710: 0xc0ca3f4  jal         func_328FD0
label_2f6714:
    if (ctx->pc == 0x2F6714u) {
        ctx->pc = 0x2F6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6710u;
        // 0x2f6714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6718u;
        goto label_2f6718;
    }
    ctx->pc = 0x2F6710u;
    SET_GPR_U32(ctx, 31, 0x2F6718u);
    ctx->pc = 0x2F6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6710u;
    // 0x2f6714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6710u, 0x2F6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6718u;
label_2f6718:
    // 0x2f6718: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6718u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f671c:
    // 0x2f671c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_2f6720:
    if (ctx->pc == 0x2F6720u) {
        ctx->pc = 0x2F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F671Cu;
        // 0x2f6720: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6724u;
        goto label_2f6724;
    }
    ctx->pc = 0x2F671Cu;
    {
        const bool branch_taken_0x2f671c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F671Cu;
        // 0x2f6720: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f671c) {
            ctx->pc = 0x2F6740u;
            goto label_2f6740;
        }
    }
    ctx->pc = 0x2F6724u;
label_2f6724:
    // 0x2f6724: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6728:
    // 0x2f6728: 0x8c6230f0  lw          $v0, 0x30F0($v1)
    ctx->pc = 0x2f6728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12528)));
label_2f672c:
    // 0x2f672c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f672cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6730:
    // 0x2f6730: 0x40f809  jalr        $v0
label_2f6734:
    if (ctx->pc == 0x2F6734u) {
        ctx->pc = 0x2F6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6730u;
        // 0x2f6734: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6738u;
        goto label_2f6738;
    }
    ctx->pc = 0x2F6730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F6738u);
        ctx->pc = 0x2F6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6730u;
        // 0x2f6734: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6730u, 0x2F6738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6738u;
label_2f6738:
    // 0x2f6738: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2f6738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f673c:
    // 0x2f673c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2f673cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_2f6740:
    // 0x2f6740: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f6740u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f6744:
    // 0x2f6744: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2f6744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2f6748:
    // 0x2f6748: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2f674c:
    if (ctx->pc == 0x2F674Cu) {
        ctx->pc = 0x2F674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6748u;
        // 0x2f674c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6750u;
        goto label_2f6750;
    }
    ctx->pc = 0x2F6748u;
    {
        const bool branch_taken_0x2f6748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6748u;
        // 0x2f674c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6748) {
            ctx->pc = 0x2F67B4u;
            goto label_2f67b4;
        }
    }
    ctx->pc = 0x2F6750u;
label_2f6750:
    // 0x2f6750: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f6750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f6754:
    // 0x2f6754: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f6754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f6758:
    // 0x2f6758: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f6758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f675c:
    // 0x2f675c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f675cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f6760:
    // 0x2f6760: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f6760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6764:
    // 0x2f6764: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2f6764u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2f6768:
    // 0x2f6768: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f6768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f676c:
    // 0x2f676c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f676cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f6770:
    // 0x2f6770: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f6770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f6774:
    // 0x2f6774: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f6774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f6778:
    // 0x2f6778: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f677c:
    if (ctx->pc == 0x2F677Cu) {
        ctx->pc = 0x2F677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6778u;
        // 0x2f677c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6780u;
        goto label_2f6780;
    }
    ctx->pc = 0x2F6778u;
    {
        const bool branch_taken_0x2f6778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6778) {
            ctx->pc = 0x2F677Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6778u;
            // 0x2f677c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6794u;
            goto label_2f6794;
        }
    }
    ctx->pc = 0x2F6780u;
label_2f6780:
    // 0x2f6780: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f6780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f6784:
    // 0x2f6784: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f6784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f6788:
    // 0x2f6788: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f6788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f678c:
    // 0x2f678c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f6790:
    if (ctx->pc == 0x2F6790u) {
        ctx->pc = 0x2F6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F678Cu;
        // 0x2f6790: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6794u;
        goto label_2f6794;
    }
    ctx->pc = 0x2F678Cu;
    {
        const bool branch_taken_0x2f678c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F678Cu;
        // 0x2f6790: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f678c) {
            ctx->pc = 0x2F67A8u;
            goto label_2f67a8;
        }
    }
    ctx->pc = 0x2F6794u;
label_2f6794:
    // 0x2f6794: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f6794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f6798:
    // 0x2f6798: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f6798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f679c:
    // 0x2f679c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f679cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f67a0:
    // 0x2f67a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f67a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f67a4:
    // 0x2f67a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f67a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f67a8:
    // 0x2f67a8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f67a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f67ac:
    // 0x2f67ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f67b0:
    if (ctx->pc == 0x2F67B0u) {
        ctx->pc = 0x2F67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67ACu;
        // 0x2f67b0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F67B4u;
        goto label_2f67b4;
    }
    ctx->pc = 0x2F67ACu;
    {
        const bool branch_taken_0x2f67ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67ACu;
        // 0x2f67b0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f67ac) {
            ctx->pc = 0x2F67E8u;
            goto label_2f67e8;
        }
    }
    ctx->pc = 0x2F67B4u;
label_2f67b4:
    // 0x2f67b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f67b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f67b8:
    // 0x2f67b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f67b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f67bc:
    // 0x2f67bc: 0x40f809  jalr        $v0
label_2f67c0:
    if (ctx->pc == 0x2F67C0u) {
        ctx->pc = 0x2F67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67BCu;
        // 0x2f67c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F67C4u;
        goto label_2f67c4;
    }
    ctx->pc = 0x2F67BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F67C4u);
        ctx->pc = 0x2F67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67BCu;
        // 0x2f67c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F67BCu, 0x2F67C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F67C4u;
label_2f67c4:
    // 0x2f67c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f67c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f67c8:
    // 0x2f67c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f67c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f67cc:
    // 0x2f67cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f67ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f67d0:
    // 0x2f67d0: 0xc0ca318  jal         func_328C60
label_2f67d4:
    if (ctx->pc == 0x2F67D4u) {
        ctx->pc = 0x2F67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67D0u;
        // 0x2f67d4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F67D8u;
        goto label_2f67d8;
    }
    ctx->pc = 0x2F67D0u;
    SET_GPR_U32(ctx, 31, 0x2F67D8u);
    ctx->pc = 0x2F67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F67D0u;
    // 0x2f67d4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F67D0u, 0x2F67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F67D8u;
label_2f67d8:
    // 0x2f67d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f67d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f67dc:
    // 0x2f67dc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f67dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f67e0:
    // 0x2f67e0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f67e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f67e4:
    // 0x2f67e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f67e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f67e8:
    // 0x2f67e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f67e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f67ec:
    // 0x2f67ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f67ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f67f0:
    // 0x2f67f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f67f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f67f4:
    // 0x2f67f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f67f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f67f8:
    // 0x2f67f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f67fc:
    if (ctx->pc == 0x2F67FCu) {
        ctx->pc = 0x2F67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67F8u;
        // 0x2f67fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6800u;
        goto label_2f6800;
    }
    ctx->pc = 0x2F67F8u;
    {
        const bool branch_taken_0x2f67f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67F8u;
        // 0x2f67fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f67f8) {
            ctx->pc = 0x2F6814u;
            goto label_2f6814;
        }
    }
    ctx->pc = 0x2F6800u;
label_2f6800:
    // 0x2f6800: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6804:
    // 0x2f6804: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6808:
    // 0x2f6808: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f680c:
    // 0x2f680c: 0xa0f809  jalr        $a1
label_2f6810:
    if (ctx->pc == 0x2F6810u) {
        ctx->pc = 0x2F6814u;
        goto label_2f6814;
    }
    ctx->pc = 0x2F680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6814u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F680Cu, 0x2F6814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6814u;
label_2f6814:
    // 0x2f6814: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f6814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f6818:
    // 0x2f6818: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f6818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f681c:
    // 0x2f681c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f681cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f6820:
    // 0x2f6820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6824:
    // 0x2f6824: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f6828:
    // 0x2f6828: 0x3e00008  jr          $ra
label_2f682c:
    if (ctx->pc == 0x2F682Cu) {
        ctx->pc = 0x2F682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6828u;
        // 0x2f682c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6830u;
        goto label_fallthrough_0x2f6828;
    }
    ctx->pc = 0x2F6828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6828u;
        // 0x2f682c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f6828:
    ctx->pc = 0x2F6830u;
}
