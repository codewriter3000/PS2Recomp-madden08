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

// Function: sub_0053F7F8
// Address: 0x53f7f8 - 0x53f960
void sub_0053F7F8_0x53f7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F7F8_0x53f7f8");
#endif

    switch (ctx->pc) {
        case 0x53f828u: goto label_53f828;
        case 0x53f90cu: goto label_53f90c;
        case 0x53f914u: goto label_53f914;
        case 0x53f91cu: goto label_53f91c;
        case 0x53f930u: goto label_53f930;
        default: break;
    }

    ctx->pc = 0x53f7f8u;

    // 0x53f7f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53f7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53f7fc: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f800: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53f800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53f804: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53f804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53f808: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53f808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53f80c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53f80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53f810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f814: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53f814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53f818: 0x9453000c  lhu         $s3, 0xC($v0)
    ctx->pc = 0x53f818u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53f81c: 0x12600047  beqz        $s3, . + 4 + (0x47 << 2)
    ctx->pc = 0x53F81Cu;
    {
        const bool branch_taken_0x53f81c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F81Cu;
        // 0x53f820: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f81c) {
            ctx->pc = 0x53F93Cu;
            goto label_53f93c;
        }
    }
    ctx->pc = 0x53F824u;
    // 0x53f824: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x53f824u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_53f828:
    // 0x53f828: 0x240314f0  addiu       $v1, $zero, 0x14F0
    ctx->pc = 0x53f828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53f82c: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f830: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x53f830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53f834: 0x2406ffef  addiu       $a2, $zero, -0x11
    ctx->pc = 0x53f834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x53f838: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x53f838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53f83c: 0x2409fff7  addiu       $t1, $zero, -0x9
    ctx->pc = 0x53f83cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x53f840: 0x240af7ff  addiu       $t2, $zero, -0x801
    ctx->pc = 0x53f840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x53f844: 0x240befff  addiu       $t3, $zero, -0x1001
    ctx->pc = 0x53f844u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x53f848: 0x240cdfff  addiu       $t4, $zero, -0x2001
    ctx->pc = 0x53f848u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x53f84c: 0x240dbfff  addiu       $t5, $zero, -0x4001
    ctx->pc = 0x53f84cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x53f850: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x53f850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x53f854: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x53f854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x53f858: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53f858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53f85c: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x53f85cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x53f860: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x53f860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x53f864: 0x3c08ffef  lui         $t0, 0xFFEF
    ctx->pc = 0x53f864u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65519 << 16));
    // 0x53f868: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x53f868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x53f86c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x53f86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x53f870: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x53f870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x53f874: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x53f874u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x53f878: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x53f878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x53f87c: 0x3c07fffd  lui         $a3, 0xFFFD
    ctx->pc = 0x53f87cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65533 << 16));
    // 0x53f880: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x53f880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x53f884: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x53f884u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x53f888: 0x4b1024  and         $v0, $v0, $t3
    ctx->pc = 0x53f888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 11));
    // 0x53f88c: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x53f88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x53f890: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x53f890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x53f894: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53f894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53f898: 0x4d1024  and         $v0, $v0, $t5
    ctx->pc = 0x53f898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
    // 0x53f89c: 0x3c06ff7f  lui         $a2, 0xFF7F
    ctx->pc = 0x53f89cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65407 << 16));
    // 0x53f8a0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x53f8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x53f8a4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x53f8a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x53f8a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x53f8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x53f8ac: 0x3c05feff  lui         $a1, 0xFEFF
    ctx->pc = 0x53f8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65279 << 16));
    // 0x53f8b0: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x53f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x53f8b4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x53f8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x53f8b8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x53f8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x53f8bc: 0x3c04f7ff  lui         $a0, 0xF7FF
    ctx->pc = 0x53f8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63487 << 16));
    // 0x53f8c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x53f8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x53f8c4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x53f8c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x53f8c8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x53f8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x53f8cc: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x53f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x53f8d0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x53f8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x53f8d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53f8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53f8d8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x53f8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x53f8dc: 0xae000400  sw          $zero, 0x400($s0)
    ctx->pc = 0x53f8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 0));
    // 0x53f8e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x53f8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x53f8e4: 0xa6000456  sh          $zero, 0x456($s0)
    ctx->pc = 0x53f8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1110), (uint16_t)GPR_U32(ctx, 0));
    // 0x53f8e8: 0xa2000458  sb          $zero, 0x458($s0)
    ctx->pc = 0x53f8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1112), (uint8_t)GPR_U32(ctx, 0));
    // 0x53f8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53f8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f8f0: 0xa2000459  sb          $zero, 0x459($s0)
    ctx->pc = 0x53f8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1113), (uint8_t)GPR_U32(ctx, 0));
    // 0x53f8f4: 0x26110498  addiu       $s1, $s0, 0x498
    ctx->pc = 0x53f8f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1176));
    // 0x53f8f8: 0xa2000452  sb          $zero, 0x452($s0)
    ctx->pc = 0x53f8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1106), (uint8_t)GPR_U32(ctx, 0));
    // 0x53f8fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x53f8fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x53f900: 0xae000404  sw          $zero, 0x404($s0)
    ctx->pc = 0x53f900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1028), GPR_U32(ctx, 0));
    // 0x53f904: 0xc1544e0  jal         func_551380
    ctx->pc = 0x53F904u;
    SET_GPR_U32(ctx, 31, 0x53F90Cu);
    ctx->pc = 0x53F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F904u;
    // 0x53f908: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x53F904u, 0x53F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F90Cu;
label_53f90c:
    // 0x53f90c: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x53F90Cu;
    SET_GPR_U32(ctx, 31, 0x53F914u);
    ctx->pc = 0x53F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F90Cu;
    // 0x53f910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x53F90Cu, 0x53F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F914u;
label_53f914:
    // 0x53f914: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x53F914u;
    SET_GPR_U32(ctx, 31, 0x53F91Cu);
    ctx->pc = 0x53F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F914u;
    // 0x53f918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x53F914u, 0x53F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F91Cu;
label_53f91c:
    // 0x53f91c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x53f91cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x53f920: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53f920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53f924: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53f924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f928: 0xc12668e  jal         func_499A38
    ctx->pc = 0x53F928u;
    SET_GPR_U32(ctx, 31, 0x53F930u);
    ctx->pc = 0x53F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F928u;
    // 0x53f92c: 0xe6000314  swc1        $f0, 0x314($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x499A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499A38u, 0x53F928u, 0x53F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F930u;
label_53f930:
    // 0x53f930: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x53f930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x53f934: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x53F934u;
    {
        const bool branch_taken_0x53f934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F934u;
        // 0x53f938: 0xa2000bf6  sb          $zero, 0xBF6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f934) {
            ctx->pc = 0x53F828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f828;
        }
    }
    ctx->pc = 0x53F93Cu;
label_53f93c:
    // 0x53f93c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53f93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53f940: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53f940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53f944: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53f944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f948: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53f948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53f94c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53f94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f954: 0x3e00008  jr          $ra
    ctx->pc = 0x53F954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F954u;
        // 0x53f958: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F95Cu;
    // 0x53f95c: 0x0  nop
    ctx->pc = 0x53f95cu;
    // NOP
}
