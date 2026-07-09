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

// Function: FUN_004ba980
// Address: 0x4ba980 - 0x4ba9ec
void FUN_004ba980_0x4ba980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ba980_0x4ba980");
#endif

    switch (ctx->pc) {
        case 0x4ba9d0u: goto label_4ba9d0;
        default: break;
    }

    ctx->pc = 0x4ba980u;

    // 0x4ba980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ba980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ba984: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x4ba984u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ba988: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ba988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ba98c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x4ba98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4ba990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ba990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ba994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ba994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba998: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba99c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba9a0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba9a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba9a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba9a8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4ba9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4ba9ac: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba9b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba9b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ba9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ba9b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba9bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4ba9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4ba9c0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ba9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba9c4: 0xa6090152  sh          $t1, 0x152($s0)
    ctx->pc = 0x4ba9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 338), (uint16_t)GPR_U32(ctx, 9));
    // 0x4ba9c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA9C8u;
    SET_GPR_U32(ctx, 31, 0x4BA9D0u);
    ctx->pc = 0x4BA9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA9C8u;
    // 0x4ba9cc: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA9C8u, 0x4BA9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA9D0u;
label_4ba9d0:
    // 0x4ba9d0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba9d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ba9d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba9d8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ba9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ba9dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ba9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ba9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ba9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ba9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA9E4u;
        // 0x4ba9e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA9ECu;
}
