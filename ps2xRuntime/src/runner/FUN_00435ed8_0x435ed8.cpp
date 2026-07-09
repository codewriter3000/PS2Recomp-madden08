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

// Function: FUN_00435ed8
// Address: 0x435ed8 - 0x435f48
void FUN_00435ed8_0x435ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435ed8_0x435ed8");
#endif

    switch (ctx->pc) {
        case 0x435f3cu: goto label_435f3c;
        default: break;
    }

    ctx->pc = 0x435ed8u;

    // 0x435ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x435ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x435edc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x435edcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435ee4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x435ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x435ee8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435eec: 0x94650016  lhu         $a1, 0x16($v1)
    ctx->pc = 0x435eecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x435ef0: 0x244288e0  addiu       $v0, $v0, -0x7720
    ctx->pc = 0x435ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936800));
    // 0x435ef4: 0xa73818  mult        $a3, $a1, $a3
    ctx->pc = 0x435ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x435ef8: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x435ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x435efc: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x435efcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x435f00: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x435f00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435f04: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x435f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x435f08: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x435f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435f0c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x435f0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435f10: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x435f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435f14: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x435f14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x435f18: 0xc520000c  lwc1        $f0, 0xC($t1)
    ctx->pc = 0x435f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435f1c: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x435f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x435f20: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x435f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435f24: 0xe461002c  swc1        $f1, 0x2C($v1)
    ctx->pc = 0x435f24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x435f28: 0x8d420014  lw          $v0, 0x14($t2)
    ctx->pc = 0x435f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x435f2c: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x435f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x435f30: 0xc5000018  lwc1        $f0, 0x18($t0)
    ctx->pc = 0x435f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435f34: 0xc10d7d2  jal         func_435F48
    ctx->pc = 0x435F34u;
    SET_GPR_U32(ctx, 31, 0x435F3Cu);
    ctx->pc = 0x435F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435F34u;
    // 0x435f38: 0xe460006c  swc1        $f0, 0x6C($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435F48u, 0x435F34u, 0x435F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435F3Cu;
label_435f3c:
    // 0x435f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435f40: 0x3e00008  jr          $ra
    ctx->pc = 0x435F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435F40u;
        // 0x435f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435F48u;
}
