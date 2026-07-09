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

// Function: sub_0037F818
// Address: 0x37f818 - 0x37f980
void sub_0037F818_0x37f818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037F818_0x37f818");
#endif

    switch (ctx->pc) {
        case 0x37f818u: goto label_37f818;
        case 0x37f81cu: goto label_37f81c;
        case 0x37f820u: goto label_37f820;
        case 0x37f824u: goto label_37f824;
        case 0x37f828u: goto label_37f828;
        case 0x37f82cu: goto label_37f82c;
        case 0x37f830u: goto label_37f830;
        case 0x37f834u: goto label_37f834;
        case 0x37f838u: goto label_37f838;
        case 0x37f83cu: goto label_37f83c;
        case 0x37f840u: goto label_37f840;
        case 0x37f844u: goto label_37f844;
        case 0x37f848u: goto label_37f848;
        case 0x37f84cu: goto label_37f84c;
        case 0x37f850u: goto label_37f850;
        case 0x37f854u: goto label_37f854;
        case 0x37f858u: goto label_37f858;
        case 0x37f85cu: goto label_37f85c;
        case 0x37f860u: goto label_37f860;
        case 0x37f864u: goto label_37f864;
        case 0x37f868u: goto label_37f868;
        case 0x37f86cu: goto label_37f86c;
        case 0x37f870u: goto label_37f870;
        case 0x37f874u: goto label_37f874;
        case 0x37f878u: goto label_37f878;
        case 0x37f87cu: goto label_37f87c;
        case 0x37f880u: goto label_37f880;
        case 0x37f884u: goto label_37f884;
        case 0x37f888u: goto label_37f888;
        case 0x37f88cu: goto label_37f88c;
        case 0x37f890u: goto label_37f890;
        case 0x37f894u: goto label_37f894;
        case 0x37f898u: goto label_37f898;
        case 0x37f89cu: goto label_37f89c;
        case 0x37f8a0u: goto label_37f8a0;
        case 0x37f8a4u: goto label_37f8a4;
        case 0x37f8a8u: goto label_37f8a8;
        case 0x37f8acu: goto label_37f8ac;
        case 0x37f8b0u: goto label_37f8b0;
        case 0x37f8b4u: goto label_37f8b4;
        case 0x37f8b8u: goto label_37f8b8;
        case 0x37f8bcu: goto label_37f8bc;
        case 0x37f8c0u: goto label_37f8c0;
        case 0x37f8c4u: goto label_37f8c4;
        case 0x37f8c8u: goto label_37f8c8;
        case 0x37f8ccu: goto label_37f8cc;
        case 0x37f8d0u: goto label_37f8d0;
        case 0x37f8d4u: goto label_37f8d4;
        case 0x37f8d8u: goto label_37f8d8;
        case 0x37f8dcu: goto label_37f8dc;
        case 0x37f8e0u: goto label_37f8e0;
        case 0x37f8e4u: goto label_37f8e4;
        case 0x37f8e8u: goto label_37f8e8;
        case 0x37f8ecu: goto label_37f8ec;
        case 0x37f8f0u: goto label_37f8f0;
        case 0x37f8f4u: goto label_37f8f4;
        case 0x37f8f8u: goto label_37f8f8;
        case 0x37f8fcu: goto label_37f8fc;
        case 0x37f900u: goto label_37f900;
        case 0x37f904u: goto label_37f904;
        case 0x37f908u: goto label_37f908;
        case 0x37f90cu: goto label_37f90c;
        case 0x37f910u: goto label_37f910;
        case 0x37f914u: goto label_37f914;
        case 0x37f918u: goto label_37f918;
        case 0x37f91cu: goto label_37f91c;
        case 0x37f920u: goto label_37f920;
        case 0x37f924u: goto label_37f924;
        case 0x37f928u: goto label_37f928;
        case 0x37f92cu: goto label_37f92c;
        case 0x37f930u: goto label_37f930;
        case 0x37f934u: goto label_37f934;
        case 0x37f938u: goto label_37f938;
        case 0x37f93cu: goto label_37f93c;
        case 0x37f940u: goto label_37f940;
        case 0x37f944u: goto label_37f944;
        case 0x37f948u: goto label_37f948;
        case 0x37f94cu: goto label_37f94c;
        case 0x37f950u: goto label_37f950;
        case 0x37f954u: goto label_37f954;
        case 0x37f958u: goto label_37f958;
        case 0x37f95cu: goto label_37f95c;
        case 0x37f960u: goto label_37f960;
        case 0x37f964u: goto label_37f964;
        case 0x37f968u: goto label_37f968;
        case 0x37f96cu: goto label_37f96c;
        case 0x37f970u: goto label_37f970;
        case 0x37f974u: goto label_37f974;
        case 0x37f978u: goto label_37f978;
        case 0x37f97cu: goto label_37f97c;
        default: break;
    }

    ctx->pc = 0x37f818u;

label_37f818:
    // 0x37f818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37f818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37f81c:
    // 0x37f81c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37f81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37f820:
    // 0x37f820: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37f820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37f824:
    // 0x37f824: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37f824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f828:
    // 0x37f828: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37f828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37f82c:
    // 0x37f82c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x37f82cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37f830:
    // 0x37f830: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37f830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37f834:
    // 0x37f834: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37f834u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f838:
    // 0x37f838: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37f838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37f83c:
    // 0x37f83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f840:
    // 0x37f840: 0xc115cd0  jal         func_457340
label_37f844:
    if (ctx->pc == 0x37F844u) {
        ctx->pc = 0x37F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F840u;
        // 0x37f844: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F848u;
        goto label_37f848;
    }
    ctx->pc = 0x37F840u;
    SET_GPR_U32(ctx, 31, 0x37F848u);
    ctx->pc = 0x37F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F840u;
    // 0x37f844: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37F840u, 0x37F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F848u;
label_37f848:
    // 0x37f848: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x37f848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_37f84c:
    // 0x37f84c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f850:
    // 0x37f850: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x37f850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_37f854:
    // 0x37f854: 0x2442efb8  addiu       $v0, $v0, -0x1048
    ctx->pc = 0x37f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963128));
label_37f858:
    // 0x37f858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37f858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37f85c:
    // 0x37f85c: 0xc115cd0  jal         func_457340
label_37f860:
    if (ctx->pc == 0x37F860u) {
        ctx->pc = 0x37F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F85Cu;
        // 0x37f860: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F864u;
        goto label_37f864;
    }
    ctx->pc = 0x37F85Cu;
    SET_GPR_U32(ctx, 31, 0x37F864u);
    ctx->pc = 0x37F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F85Cu;
    // 0x37f860: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37F85Cu, 0x37F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F864u;
label_37f864:
    // 0x37f864: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37f864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37f868:
    // 0x37f868: 0x2463efd0  addiu       $v1, $v1, -0x1030
    ctx->pc = 0x37f868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963152));
label_37f86c:
    // 0x37f86c: 0xc117170  jal         func_45C5C0
label_37f870:
    if (ctx->pc == 0x37F870u) {
        ctx->pc = 0x37F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F86Cu;
        // 0x37f870: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F874u;
        goto label_37f874;
    }
    ctx->pc = 0x37F86Cu;
    SET_GPR_U32(ctx, 31, 0x37F874u);
    ctx->pc = 0x37F870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F86Cu;
    // 0x37f870: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F86Cu, 0x37F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F874u;
label_37f874:
    // 0x37f874: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x37f874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37f878:
    // 0x37f878: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37f878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f87c:
    // 0x37f87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f880:
    // 0x37f880: 0xc116ece  jal         func_45BB38
label_37f884:
    if (ctx->pc == 0x37F884u) {
        ctx->pc = 0x37F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F880u;
        // 0x37f884: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F888u;
        goto label_37f888;
    }
    ctx->pc = 0x37F880u;
    SET_GPR_U32(ctx, 31, 0x37F888u);
    ctx->pc = 0x37F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F880u;
    // 0x37f884: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37F880u, 0x37F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F888u;
label_37f888:
    // 0x37f888: 0xc117170  jal         func_45C5C0
label_37f88c:
    if (ctx->pc == 0x37F88Cu) {
        ctx->pc = 0x37F890u;
        goto label_37f890;
    }
    ctx->pc = 0x37F888u;
    SET_GPR_U32(ctx, 31, 0x37F890u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F888u, 0x37F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F890u;
label_37f890:
    // 0x37f890: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37f890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f894:
    // 0x37f894: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x37f894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37f898:
    // 0x37f898: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x37f898u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37f89c:
    // 0x37f89c: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x37f89cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_37f8a0:
    // 0x37f8a0: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x37f8a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37f8a4:
    // 0x37f8a4: 0xc1eb99e  jal         func_7AE678
label_37f8a8:
    if (ctx->pc == 0x37F8A8u) {
        ctx->pc = 0x37F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F8A4u;
        // 0x37f8a8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F8ACu;
        goto label_37f8ac;
    }
    ctx->pc = 0x37F8A4u;
    SET_GPR_U32(ctx, 31, 0x37F8ACu);
    ctx->pc = 0x37F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F8A4u;
    // 0x37f8a8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37F8A4u, 0x37F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F8ACu;
label_37f8ac:
    // 0x37f8ac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37f8b0:
    // 0x37f8b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x37f8b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f8b4:
    // 0x37f8b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f8b8:
    // 0x37f8b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f8bc:
    // 0x37f8bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f8bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f8c0:
    // 0x37f8c0: 0x60f809  jalr        $v1
label_37f8c4:
    if (ctx->pc == 0x37F8C4u) {
        ctx->pc = 0x37F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F8C0u;
        // 0x37f8c4: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F8C8u;
        goto label_37f8c8;
    }
    ctx->pc = 0x37F8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F8C8u);
        ctx->pc = 0x37F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F8C0u;
        // 0x37f8c4: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F8C0u, 0x37F8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F8C8u;
label_37f8c8:
    // 0x37f8c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37f8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37f8cc:
    // 0x37f8cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f8d0:
    // 0x37f8d0: 0xc1eb8d2  jal         func_7AE348
label_37f8d4:
    if (ctx->pc == 0x37F8D4u) {
        ctx->pc = 0x37F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F8D0u;
        // 0x37f8d4: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F8D8u;
        goto label_37f8d8;
    }
    ctx->pc = 0x37F8D0u;
    SET_GPR_U32(ctx, 31, 0x37F8D8u);
    ctx->pc = 0x37F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F8D0u;
    // 0x37f8d4: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x37F8D0u, 0x37F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F8D8u;
label_37f8d8:
    // 0x37f8d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x37f8d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37f8dc:
    // 0x37f8dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37f8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37f8e0:
    // 0x37f8e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37f8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37f8e4:
    // 0x37f8e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37f8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f8e8:
    // 0x37f8e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37f8e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f8ec:
    // 0x37f8ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37f8ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f8f0:
    // 0x37f8f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f8f4:
    // 0x37f8f4: 0x3e00008  jr          $ra
label_37f8f8:
    if (ctx->pc == 0x37F8F8u) {
        ctx->pc = 0x37F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F8F4u;
        // 0x37f8f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F8FCu;
        goto label_37f8fc;
    }
    ctx->pc = 0x37F8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F8F4u;
        // 0x37f8f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F8FCu;
label_37f8fc:
    // 0x37f8fc: 0x0  nop
    ctx->pc = 0x37f8fcu;
    // NOP
label_37f900:
    // 0x37f900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37f904:
    // 0x37f904: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f908:
    // 0x37f908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37f90c:
    // 0x37f90c: 0x2442efb8  addiu       $v0, $v0, -0x1048
    ctx->pc = 0x37f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963128));
label_37f910:
    // 0x37f910: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37f910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f914:
    // 0x37f914: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37f918:
    // 0x37f918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f91c:
    // 0x37f91c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37f91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f920:
    // 0x37f920: 0xc117170  jal         func_45C5C0
label_37f924:
    if (ctx->pc == 0x37F924u) {
        ctx->pc = 0x37F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F920u;
        // 0x37f924: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F928u;
        goto label_37f928;
    }
    ctx->pc = 0x37F920u;
    SET_GPR_U32(ctx, 31, 0x37F928u);
    ctx->pc = 0x37F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F920u;
    // 0x37f924: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F920u, 0x37F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F928u;
label_37f928:
    // 0x37f928: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37f928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37f92c:
    // 0x37f92c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x37f92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37f930:
    // 0x37f930: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37f930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37f934:
    // 0x37f934: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x37f934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37f938:
    // 0x37f938: 0xc0f809  jalr        $a2
label_37f93c:
    if (ctx->pc == 0x37F93Cu) {
        ctx->pc = 0x37F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F938u;
        // 0x37f93c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F940u;
        goto label_37f940;
    }
    ctx->pc = 0x37F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37F940u);
        ctx->pc = 0x37F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F938u;
        // 0x37f93c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F938u, 0x37F940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F940u;
label_37f940:
    // 0x37f940: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x37f940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_37f944:
    // 0x37f944: 0xc0e5a2e  jal         func_3968B8
label_37f948:
    if (ctx->pc == 0x37F948u) {
        ctx->pc = 0x37F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F944u;
        // 0x37f948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F94Cu;
        goto label_37f94c;
    }
    ctx->pc = 0x37F944u;
    SET_GPR_U32(ctx, 31, 0x37F94Cu);
    ctx->pc = 0x37F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F944u;
    // 0x37f948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3968B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3968B8u, 0x37F944u, 0x37F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F94Cu;
label_37f94c:
    // 0x37f94c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f950:
    // 0x37f950: 0xc115cda  jal         func_457368
label_37f954:
    if (ctx->pc == 0x37F954u) {
        ctx->pc = 0x37F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F950u;
        // 0x37f954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F958u;
        goto label_37f958;
    }
    ctx->pc = 0x37F950u;
    SET_GPR_U32(ctx, 31, 0x37F958u);
    ctx->pc = 0x37F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F950u;
    // 0x37f954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37F950u, 0x37F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F958u;
label_37f958:
    // 0x37f958: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37f958u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_37f95c:
    // 0x37f95c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_37f960:
    if (ctx->pc == 0x37F960u) {
        ctx->pc = 0x37F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F95Cu;
        // 0x37f960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F964u;
        goto label_37f964;
    }
    ctx->pc = 0x37F95Cu;
    {
        const bool branch_taken_0x37f95c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F95Cu;
        // 0x37f960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f95c) {
            ctx->pc = 0x37F970u;
            goto label_37f970;
        }
    }
    ctx->pc = 0x37F964u;
label_37f964:
    // 0x37f964: 0xc115cfa  jal         func_4573E8
label_37f968:
    if (ctx->pc == 0x37F968u) {
        ctx->pc = 0x37F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F964u;
        // 0x37f968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F96Cu;
        goto label_37f96c;
    }
    ctx->pc = 0x37F964u;
    SET_GPR_U32(ctx, 31, 0x37F96Cu);
    ctx->pc = 0x37F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F964u;
    // 0x37f968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37F964u, 0x37F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F96Cu;
label_37f96c:
    // 0x37f96c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37f96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f970:
    // 0x37f970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37f970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f974:
    // 0x37f974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f978:
    // 0x37f978: 0x3e00008  jr          $ra
label_37f97c:
    if (ctx->pc == 0x37F97Cu) {
        ctx->pc = 0x37F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F978u;
        // 0x37f97c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F980u;
        goto label_fallthrough_0x37f978;
    }
    ctx->pc = 0x37F978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F978u;
        // 0x37f97c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f978:
    ctx->pc = 0x37F980u;
}
