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

// Function: FUN_005033c8
// Address: 0x5033c8 - 0x503454
void FUN_005033c8_0x5033c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005033c8_0x5033c8");
#endif

    switch (ctx->pc) {
        case 0x5033f8u: goto label_5033f8;
        case 0x50340cu: goto label_50340c;
        case 0x503414u: goto label_503414;
        default: break;
    }

    ctx->pc = 0x5033c8u;

    // 0x5033c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5033c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5033cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5033ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5033d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5033d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5033d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5033d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5033d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5033dc: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5033DCu;
    {
        const bool branch_taken_0x5033dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5033E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5033DCu;
        // 0x5033e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5033dc) {
            ctx->pc = 0x50343Cu;
            goto label_50343c;
        }
    }
    ctx->pc = 0x5033E4u;
    // 0x5033e4: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x5033e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5033e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5033e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5033ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5033F0u;
    SET_GPR_U32(ctx, 31, 0x5033F8u);
    ctx->pc = 0x5033F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5033F0u;
    // 0x5033f4: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5033F0u, 0x5033F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5033F8u;
label_5033f8:
    // 0x5033f8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5033f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5033fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5033fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503400: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x503400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x503404: 0xc140d38  jal         func_5034E0
    ctx->pc = 0x503404u;
    SET_GPR_U32(ctx, 31, 0x50340Cu);
    ctx->pc = 0x503408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503404u;
    // 0x503408: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5034E0u, 0x503404u, 0x50340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50340Cu;
label_50340c:
    // 0x50340c: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x50340Cu;
    SET_GPR_U32(ctx, 31, 0x503414u);
    ctx->pc = 0x503410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50340Cu;
    // 0x503410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x50340Cu, 0x503414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503414u;
label_503414:
    // 0x503414: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x503414u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x503418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50341c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x50341cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x503420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x503420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503424: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x503424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x503428: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x503428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x50342c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x50342cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x503430: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x503430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x503434: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x503434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x503438: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x503438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_50343c:
    // 0x50343c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50343cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x503440: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x503440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x503444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x503448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50344c: 0x3e00008  jr          $ra
    ctx->pc = 0x50344Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50344Cu;
        // 0x503450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50344Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503454u;
}
