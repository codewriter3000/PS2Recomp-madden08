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

// Function: sub_003F2150
// Address: 0x3f2150 - 0x3f2208
void sub_003F2150_0x3f2150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2150_0x3f2150");
#endif

    switch (ctx->pc) {
        case 0x3f217cu: goto label_3f217c;
        case 0x3f2194u: goto label_3f2194;
        case 0x3f21acu: goto label_3f21ac;
        case 0x3f21c8u: goto label_3f21c8;
        case 0x3f21e0u: goto label_3f21e0;
        default: break;
    }

    ctx->pc = 0x3f2150u;

    // 0x3f2150: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f2150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f2154: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f2154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f2158: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f2158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3f215c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f215cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2160: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3f2160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3f2164: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f2164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2168: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f2168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f216c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f216cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f2170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f2174: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F2174u;
    SET_GPR_U32(ctx, 31, 0x3F217Cu);
    ctx->pc = 0x3F2178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2174u;
    // 0x3f2178: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F2174u, 0x3F217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F217Cu;
label_3f217c:
    // 0x3f217c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f217cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2180: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3f2180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3f2184: 0x240454e8  addiu       $a0, $zero, 0x54E8
    ctx->pc = 0x3f2184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21736));
    // 0x3f2188: 0x34a56d6c  ori         $a1, $a1, 0x6D6C
    ctx->pc = 0x3f2188u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28012);
    // 0x3f218c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F218Cu;
    SET_GPR_U32(ctx, 31, 0x3F2194u);
    ctx->pc = 0x3F2190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F218Cu;
    // 0x3f2190: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F218Cu, 0x3F2194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2194u;
label_3f2194:
    // 0x3f2194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f2194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2198: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F2198u;
    {
        const bool branch_taken_0x3f2198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2198u;
        // 0x3f219c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2198) {
            ctx->pc = 0x3F21CCu;
            goto label_3f21cc;
        }
    }
    ctx->pc = 0x3F21A0u;
    // 0x3f21a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f21a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f21a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F21A4u;
    SET_GPR_U32(ctx, 31, 0x3F21ACu);
    ctx->pc = 0x3F21A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F21A4u;
    // 0x3f21a8: 0x240654e8  addiu       $a2, $zero, 0x54E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F21A4u, 0x3F21ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F21ACu;
label_3f21ac:
    // 0x3f21ac: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x3f21acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x3f21b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f21b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f21b4: 0xae12545c  sw          $s2, 0x545C($s0)
    ctx->pc = 0x3f21b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21596), GPR_U32(ctx, 18));
    // 0x3f21b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3f21b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f21bc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f21bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f21c0: 0xc0f6358  jal         func_3D8D60
    ctx->pc = 0x3F21C0u;
    SET_GPR_U32(ctx, 31, 0x3F21C8u);
    ctx->pc = 0x3F21C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F21C0u;
    // 0x3f21c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D60u, 0x3F21C0u, 0x3F21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F21C8u;
label_3f21c8:
    // 0x3f21c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3f21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3f21cc:
    // 0x3f21cc: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x3f21ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x3f21d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f21d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f21d4: 0x24a51a50  addiu       $a1, $a1, 0x1A50
    ctx->pc = 0x3f21d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6736));
    // 0x3f21d8: 0xc0fca80  jal         func_3F2A00
    ctx->pc = 0x3F21D8u;
    SET_GPR_U32(ctx, 31, 0x3F21E0u);
    ctx->pc = 0x3F21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F21D8u;
    // 0x3f21dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2A00u, 0x3F21D8u, 0x3F21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F21E0u;
label_3f21e0:
    // 0x3f21e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f21e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f21e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f21e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f21e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f21e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f21ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f21ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f21f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f21f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f21f4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3f21f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f21f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f21f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f21fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F21FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F21FCu;
        // 0x3f2200: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F21FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2204u;
    // 0x3f2204: 0x0  nop
    ctx->pc = 0x3f2204u;
    // NOP
}
