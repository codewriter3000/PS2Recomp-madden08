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

// Function: FUN_0054f1b8
// Address: 0x54f1b8 - 0x54f290
void FUN_0054f1b8_0x54f1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054f1b8_0x54f1b8");
#endif

    switch (ctx->pc) {
        case 0x54f1d4u: goto label_54f1d4;
        case 0x54f1e8u: goto label_54f1e8;
        case 0x54f1f0u: goto label_54f1f0;
        case 0x54f21cu: goto label_54f21c;
        case 0x54f22cu: goto label_54f22c;
        case 0x54f238u: goto label_54f238;
        case 0x54f244u: goto label_54f244;
        case 0x54f250u: goto label_54f250;
        case 0x54f264u: goto label_54f264;
        case 0x54f278u: goto label_54f278;
        default: break;
    }

    ctx->pc = 0x54f1b8u;

    // 0x54f1b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x54f1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x54f1bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x54f1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x54f1c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x54f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x54f1c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x54f1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x54f1c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54f1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54f1cc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x54F1CCu;
    SET_GPR_U32(ctx, 31, 0x54F1D4u);
    ctx->pc = 0x54F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F1CCu;
    // 0x54f1d0: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x54F1CCu, 0x54F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F1D4u;
label_54f1d4:
    // 0x54f1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54f1d8: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x54F1D8u;
    {
        const bool branch_taken_0x54f1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x54F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F1D8u;
        // 0x54f1dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f1d8) {
            ctx->pc = 0x54F27Cu;
            goto label_54f27c;
        }
    }
    ctx->pc = 0x54F1E0u;
    // 0x54f1e0: 0xc15344e  jal         func_54D138
    ctx->pc = 0x54F1E0u;
    SET_GPR_U32(ctx, 31, 0x54F1E8u);
    ctx->pc = 0x54D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D138u, 0x54F1E0u, 0x54F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F1E8u;
label_54f1e8:
    // 0x54f1e8: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x54F1E8u;
    SET_GPR_U32(ctx, 31, 0x54F1F0u);
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x54F1E8u, 0x54F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F1F0u;
label_54f1f0:
    // 0x54f1f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54f1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54f1f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x54f1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54f1f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x54f1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54f1fc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x54f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x54f200: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x54f200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x54f204: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x54f204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54f208: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x54f208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54f20c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x54f20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54f210: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x54f210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54f214: 0xc1536ec  jal         func_54DBB0
    ctx->pc = 0x54F214u;
    SET_GPR_U32(ctx, 31, 0x54F21Cu);
    ctx->pc = 0x54DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DBB0u, 0x54F214u, 0x54F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F21Cu;
label_54f21c:
    // 0x54f21c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54f21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f220: 0x27858f18  addiu       $a1, $gp, -0x70E8
    ctx->pc = 0x54f220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938392));
    // 0x54f224: 0xc1533c2  jal         func_54CF08
    ctx->pc = 0x54F224u;
    SET_GPR_U32(ctx, 31, 0x54F22Cu);
    ctx->pc = 0x54F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F224u;
    // 0x54f228: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CF08u, 0x54F224u, 0x54F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F22Cu;
label_54f22c:
    // 0x54f22c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54f22cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f230: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54F230u;
    SET_GPR_U32(ctx, 31, 0x54F238u);
    ctx->pc = 0x54F234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F230u;
    // 0x54f234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54F230u, 0x54F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F238u;
label_54f238:
    // 0x54f238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54f238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f23c: 0xc1472be  jal         func_51CAF8
    ctx->pc = 0x54F23Cu;
    SET_GPR_U32(ctx, 31, 0x54F244u);
    ctx->pc = 0x54F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F23Cu;
    // 0x54f240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAF8u, 0x54F23Cu, 0x54F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F244u;
label_54f244:
    // 0x54f244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54f244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f248: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x54F248u;
    SET_GPR_U32(ctx, 31, 0x54F250u);
    ctx->pc = 0x54F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F248u;
    // 0x54f24c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x54F248u, 0x54F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F250u;
label_54f250:
    // 0x54f250: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54f250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54f254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54f258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f25c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F25Cu;
    SET_GPR_U32(ctx, 31, 0x54F264u);
    ctx->pc = 0x54F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F25Cu;
    // 0x54f260: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F25Cu, 0x54F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F264u;
label_54f264:
    // 0x54f264: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x54f264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54f268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54f268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f26c: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x54f26cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x54f270: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54F270u;
    SET_GPR_U32(ctx, 31, 0x54F278u);
    ctx->pc = 0x54F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F270u;
    // 0x54f274: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54F270u, 0x54F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F278u;
label_54f278:
    // 0x54f278: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x54f278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_54f27c:
    // 0x54f27c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x54f27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54f280: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x54f280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54f284: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54f284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54f288: 0x3e00008  jr          $ra
    ctx->pc = 0x54F288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F288u;
        // 0x54f28c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F290u;
}
