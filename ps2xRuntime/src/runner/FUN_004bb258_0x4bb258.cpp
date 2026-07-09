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

// Function: FUN_004bb258
// Address: 0x4bb258 - 0x4bb2c4
void FUN_004bb258_0x4bb258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb258_0x4bb258");
#endif

    switch (ctx->pc) {
        case 0x4bb26cu: goto label_4bb26c;
        case 0x4bb27cu: goto label_4bb27c;
        case 0x4bb2a8u: goto label_4bb2a8;
        default: break;
    }

    ctx->pc = 0x4bb258u;

    // 0x4bb258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bb258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bb25c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bb25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bb260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb264: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4BB264u;
    SET_GPR_U32(ctx, 31, 0x4BB26Cu);
    ctx->pc = 0x4BB268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB264u;
    // 0x4bb268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4BB264u, 0x4BB26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB26Cu;
label_4bb26c:
    // 0x4bb26c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BB26Cu;
    {
        const bool branch_taken_0x4bb26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bb26c) {
            ctx->pc = 0x4BB270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BB26Cu;
            // 0x4bb270: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BB2B4u;
            goto label_4bb2b4;
        }
    }
    ctx->pc = 0x4BB274u;
    // 0x4bb274: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BB274u;
    SET_GPR_U32(ctx, 31, 0x4BB27Cu);
    ctx->pc = 0x4BB278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB274u;
    // 0x4bb278: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BB274u, 0x4BB27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB27Cu;
label_4bb27c:
    // 0x4bb27c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bb27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bb280: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4bb280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4bb284: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4BB284u;
    {
        const bool branch_taken_0x4bb284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB284u;
        // 0x4bb288: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb284) {
            ctx->pc = 0x4BB2B0u;
            goto label_4bb2b0;
        }
    }
    ctx->pc = 0x4BB28Cu;
    // 0x4bb28c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb290: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb294: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb298: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb29c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb29cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb2a0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB2A0u;
    SET_GPR_U32(ctx, 31, 0x4BB2A8u);
    ctx->pc = 0x4BB2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB2A0u;
    // 0x4bb2a4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB2A0u, 0x4BB2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB2A8u;
label_4bb2a8:
    // 0x4bb2a8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb2ac: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bb2acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_4bb2b0:
    // 0x4bb2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bb2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4bb2b4:
    // 0x4bb2b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB2BCu;
        // 0x4bb2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB2C4u;
}
