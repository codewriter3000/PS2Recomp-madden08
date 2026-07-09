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

// Function: FUN_0049e318
// Address: 0x49e318 - 0x49e400
void FUN_0049e318_0x49e318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049e318_0x49e318");
#endif

    switch (ctx->pc) {
        case 0x49e394u: goto label_49e394;
        case 0x49e3c0u: goto label_49e3c0;
        default: break;
    }

    ctx->pc = 0x49e318u;

    // 0x49e318: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49e318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49e31c: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x49e31cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x49e320: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49e320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49e324: 0x94940  sll         $t1, $t1, 5
    ctx->pc = 0x49e324u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 5));
    // 0x49e328: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49e328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e32c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49e32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49e330: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49e330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49e334: 0x26420030  addiu       $v0, $s2, 0x30
    ctx->pc = 0x49e334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x49e338: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x49e338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x49e33c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x49e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x49e340: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x49e340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x49e344: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x49e344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49e348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49e34c: 0x3114ffff  andi        $s4, $t0, 0xFFFF
    ctx->pc = 0x49e34cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x49e350: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x49e350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e354: 0x26430034  addiu       $v1, $s2, 0x34
    ctx->pc = 0x49e354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x49e358: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x49e358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49e35c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x49e35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x49e360: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x49e360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e364: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49e364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49e368: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x49e368u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x49e36c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49e36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e370: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x49e370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e374: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49e374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e378: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x49e378u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49e37c: 0xae080000  sw          $t0, 0x0($s0)
    ctx->pc = 0x49e37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
    // 0x49e380: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x49e380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49e384: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x49e384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x49e388: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x49e388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49e38c: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49E38Cu;
    SET_GPR_U32(ctx, 31, 0x49E394u);
    ctx->pc = 0x49E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E38Cu;
    // 0x49e390: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49E38Cu, 0x49E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E394u;
label_49e394:
    // 0x49e394: 0x96420140  lhu         $v0, 0x140($s2)
    ctx->pc = 0x49e394u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 320)));
    // 0x49e398: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x49e398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e39c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x49e39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49e3a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49e3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e3a4: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x49e3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x49e3a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49e3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e3ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49e3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e3b0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x49e3b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49e3b4: 0xa634000c  sh          $s4, 0xC($s1)
    ctx->pc = 0x49e3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 20));
    // 0x49e3b8: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49E3B8u;
    SET_GPR_U32(ctx, 31, 0x49E3C0u);
    ctx->pc = 0x49E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E3B8u;
    // 0x49e3bc: 0xa622000a  sh          $v0, 0xA($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49E3B8u, 0x49E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E3C0u;
label_49e3c0:
    // 0x49e3c0: 0x96420140  lhu         $v0, 0x140($s2)
    ctx->pc = 0x49e3c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 320)));
    // 0x49e3c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x49e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49e3c8: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x49e3c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x49e3cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49e3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e3d0: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x49e3d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49e3d4: 0xa614000c  sh          $s4, 0xC($s0)
    ctx->pc = 0x49e3d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 20));
    // 0x49e3d8: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x49e3d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x49e3dc: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x49e3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x49e3e0: 0xa620000e  sh          $zero, 0xE($s1)
    ctx->pc = 0x49e3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x49e3e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49e3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e3e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49e3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e3ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x49e3ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49e3f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x49e3f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e3f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49e3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49e3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x49E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E3F8u;
        // 0x49e3fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E400u;
}
