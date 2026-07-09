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

// Function: FUN_00435e30
// Address: 0x435e30 - 0x435ed4
void FUN_00435e30_0x435e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435e30_0x435e30");
#endif

    switch (ctx->pc) {
        case 0x435ec8u: goto label_435ec8;
        default: break;
    }

    ctx->pc = 0x435e30u;

    // 0x435e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x435e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x435e34: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x435e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435e3c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x435e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x435e40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x435e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x435e44: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x435e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x435e48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x435e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x435e4c: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x435e4cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x435e50: 0x246388e0  addiu       $v1, $v1, -0x7720
    ctx->pc = 0x435e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936800));
    // 0x435e54: 0xc73818  mult        $a3, $a2, $a3
    ctx->pc = 0x435e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x435e58: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x435e58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x435e5c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x435e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x435e60: 0x664821  addu        $t1, $v1, $a2
    ctx->pc = 0x435e60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x435e64: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x435e64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x435e68: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x435e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435e6c: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x435e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x435e70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x435e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435e74: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x435e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x435e78: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x435e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435e7c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x435e7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435e80: 0xe4420024  swc1        $f2, 0x24($v0)
    ctx->pc = 0x435e80u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x435e84: 0xc501000c  lwc1        $f1, 0xC($t0)
    ctx->pc = 0x435e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435e88: 0xe4410028  swc1        $f1, 0x28($v0)
    ctx->pc = 0x435e88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x435e8c: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x435e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435e90: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x435e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x435e94: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x435e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x435e98: 0xe4420030  swc1        $f2, 0x30($v0)
    ctx->pc = 0x435e98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x435e9c: 0xe4410034  swc1        $f1, 0x34($v0)
    ctx->pc = 0x435e9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x435ea0: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x435ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x435ea4: 0xac430048  sw          $v1, 0x48($v0)
    ctx->pc = 0x435ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
    // 0x435ea8: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x435ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x435eac: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x435eacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x435eb0: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x435eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
    // 0x435eb4: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x435eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x435eb8: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x435eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x435ebc: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x435ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435ec0: 0xc10d84c  jal         func_436130
    ctx->pc = 0x435EC0u;
    SET_GPR_U32(ctx, 31, 0x435EC8u);
    ctx->pc = 0x435EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435EC0u;
    // 0x435ec4: 0xe440006c  swc1        $f0, 0x6C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x436130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436130u, 0x435EC0u, 0x435EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435EC8u;
label_435ec8:
    // 0x435ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x435ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435ECCu;
        // 0x435ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435ED4u;
}
