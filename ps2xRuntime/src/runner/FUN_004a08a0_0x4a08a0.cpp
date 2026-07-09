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

// Function: FUN_004a08a0
// Address: 0x4a08a0 - 0x4a0934
void FUN_004a08a0_0x4a08a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a08a0_0x4a08a0");
#endif

    switch (ctx->pc) {
        case 0x4a08e8u: goto label_4a08e8;
        case 0x4a08f8u: goto label_4a08f8;
        case 0x4a0920u: goto label_4a0920;
        default: break;
    }

    ctx->pc = 0x4a08a0u;

    // 0x4a08a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a08a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a08a4: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x4a08a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a08a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a08a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a08ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a08acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a08b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a08b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a08b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a08b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a08b8: 0x26060208  addiu       $a2, $s0, 0x208
    ctx->pc = 0x4a08b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x4a08bc: 0x26070218  addiu       $a3, $s0, 0x218
    ctx->pc = 0x4a08bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x4a08c0: 0x2411004a  addiu       $s1, $zero, 0x4A
    ctx->pc = 0x4a08c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a08c4: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x4a08c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x4a08c8: 0xa0e3000c  sb          $v1, 0xC($a3)
    ctx->pc = 0x4a08c8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a08cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4a08ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4a08d0: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x4a08d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x4a08d4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4a08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4a08d8: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x4a08d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x4a08dc: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x4a08dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a08e0: 0xc127e9a  jal         func_49FA68
    ctx->pc = 0x4A08E0u;
    SET_GPR_U32(ctx, 31, 0x4A08E8u);
    ctx->pc = 0x4A08E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A08E0u;
    // 0x4a08e4: 0xe6000218  swc1        $f0, 0x218($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FA68u, 0x4A08E0u, 0x4A08E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A08E8u;
label_4a08e8:
    // 0x4a08e8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4A08E8u;
    {
        const bool branch_taken_0x4a08e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a08e8) {
            ctx->pc = 0x4A08ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A08E8u;
            // 0x4a08ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0924u;
            goto label_4a0924;
        }
    }
    ctx->pc = 0x4A08F0u;
    // 0x4a08f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A08F0u;
    SET_GPR_U32(ctx, 31, 0x4A08F8u);
    ctx->pc = 0x4A08F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A08F0u;
    // 0x4a08f4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A08F0u, 0x4A08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A08F8u;
label_4a08f8:
    // 0x4a08f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4a08f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a08fc: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A08FCu;
    {
        const bool branch_taken_0x4a08fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A08FCu;
        // 0x4a0900: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a08fc) {
            ctx->pc = 0x4A0920u;
            goto label_4a0920;
        }
    }
    ctx->pc = 0x4A0904u;
    // 0x4a0904: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a0904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a0908: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a0908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a090c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4a090cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a0910: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a0914: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a0914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0918: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0918u;
    SET_GPR_U32(ctx, 31, 0x4A0920u);
    ctx->pc = 0x4A091Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0918u;
    // 0x4a091c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0918u, 0x4A0920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0920u;
label_4a0920:
    // 0x4a0920: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a0920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4a0924:
    // 0x4a0924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a0924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a092c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A092Cu;
        // 0x4a0930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A092Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0934u;
}
