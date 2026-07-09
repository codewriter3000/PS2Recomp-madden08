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

// Function: sub_0054F880
// Address: 0x54f880 - 0x54f990
void sub_0054F880_0x54f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F880_0x54f880");
#endif

    switch (ctx->pc) {
        case 0x54f8b0u: goto label_54f8b0;
        case 0x54f8c8u: goto label_54f8c8;
        case 0x54f8e0u: goto label_54f8e0;
        case 0x54f8fcu: goto label_54f8fc;
        case 0x54f920u: goto label_54f920;
        case 0x54f93cu: goto label_54f93c;
        case 0x54f950u: goto label_54f950;
        case 0x54f96cu: goto label_54f96c;
        default: break;
    }

    ctx->pc = 0x54f880u;

    // 0x54f880: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54f880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54f884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f888: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54f88c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54f88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54f890: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54f890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f894: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x54f894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f898: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54f898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54f89c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54f89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54f8a0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x54f8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x54f8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54f8a8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54F8A8u;
    SET_GPR_U32(ctx, 31, 0x54F8B0u);
    ctx->pc = 0x54F8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F8A8u;
    // 0x54f8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54F8A8u, 0x54F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F8B0u;
label_54f8b0:
    // 0x54f8b0: 0x24130030  addiu       $s3, $zero, 0x30
    ctx->pc = 0x54f8b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54f8b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54f8b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f8b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f8bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54f8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f8c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F8C0u;
    SET_GPR_U32(ctx, 31, 0x54F8C8u);
    ctx->pc = 0x54F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F8C0u;
    // 0x54f8c4: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F8C0u, 0x54F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F8C8u;
label_54f8c8:
    // 0x54f8c8: 0x2132018  mult        $a0, $s0, $s3
    ctx->pc = 0x54f8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54f8cc: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x54f8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x54f8d0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x54f8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x54f8d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f8d8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54F8D8u;
    SET_GPR_U32(ctx, 31, 0x54F8E0u);
    ctx->pc = 0x54F8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F8D8u;
    // 0x54f8dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54F8D8u, 0x54F8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F8E0u;
label_54f8e0:
    // 0x54f8e0: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x54f8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x54f8e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54f8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f8e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x54f8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x54f8ec: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x54f8ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54f8f0: 0x3012  mflo        $a2
    ctx->pc = 0x54f8f0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54f8f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F8F4u;
    SET_GPR_U32(ctx, 31, 0x54F8FCu);
    ctx->pc = 0x54F8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F8F4u;
    // 0x54f8f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F8F4u, 0x54F8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F8FCu;
label_54f8fc:
    // 0x54f8fc: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x54f8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
    // 0x54f900: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x54f900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x54f904: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x54f904u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x54f908: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x54F908u;
    {
        const bool branch_taken_0x54f908 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F908u;
        // 0x54f90c: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f908) {
            ctx->pc = 0x54F96Cu;
            goto label_54f96c;
        }
    }
    ctx->pc = 0x54F910u;
    // 0x54f910: 0x2532018  mult        $a0, $s2, $s3
    ctx->pc = 0x54f910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54f914: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f918: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54F918u;
    SET_GPR_U32(ctx, 31, 0x54F920u);
    ctx->pc = 0x54F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F918u;
    // 0x54f91c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54F918u, 0x54F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F920u;
label_54f920:
    // 0x54f920: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x54f920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x54f924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54f924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f92c: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x54f92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54f930: 0x3012  mflo        $a2
    ctx->pc = 0x54f930u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54f934: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F934u;
    SET_GPR_U32(ctx, 31, 0x54F93Cu);
    ctx->pc = 0x54F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F934u;
    // 0x54f938: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F934u, 0x54F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F93Cu;
label_54f93c:
    // 0x54f93c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x54f93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x54f940: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f948: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54F948u;
    SET_GPR_U32(ctx, 31, 0x54F950u);
    ctx->pc = 0x54F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F948u;
    // 0x54f94c: 0x932018  mult        $a0, $a0, $s3 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54F948u, 0x54F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F950u;
label_54f950:
    // 0x54f950: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x54f950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x54f954: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f958: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x54f958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x54f95c: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x54f95cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54f960: 0x3012  mflo        $a2
    ctx->pc = 0x54f960u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54f964: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F964u;
    SET_GPR_U32(ctx, 31, 0x54F96Cu);
    ctx->pc = 0x54F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F964u;
    // 0x54f968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F964u, 0x54F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F96Cu;
label_54f96c:
    // 0x54f96c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x54f96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f970: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54f970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54f974: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54f974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54f978: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54f978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54f97c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54f97cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54f980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54f984: 0x3e00008  jr          $ra
    ctx->pc = 0x54F984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F984u;
        // 0x54f988: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F98Cu;
    // 0x54f98c: 0x0  nop
    ctx->pc = 0x54f98cu;
    // NOP
}
