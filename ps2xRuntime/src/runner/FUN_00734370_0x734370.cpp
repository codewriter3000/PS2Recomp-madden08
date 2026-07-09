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

// Function: FUN_00734370
// Address: 0x734370 - 0x734400
void FUN_00734370_0x734370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00734370_0x734370");
#endif

    switch (ctx->pc) {
        case 0x734384u: goto label_734384;
        default: break;
    }

    ctx->pc = 0x734370u;

    // 0x734370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x734370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x734374: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x734374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x734378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x734378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73437c: 0xc1ca672  jal         func_7299C8
    ctx->pc = 0x73437Cu;
    SET_GPR_U32(ctx, 31, 0x734384u);
    ctx->pc = 0x734380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73437Cu;
    // 0x734380: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7299C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299C8u, 0x73437Cu, 0x734384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734384u;
label_734384:
    // 0x734384: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x734384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x734388: 0xc601008c  lwc1        $f1, 0x8C($s0)
    ctx->pc = 0x734388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73438c: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x73438cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x734390: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x734390u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x734394: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734398: 0x30a30842  andi        $v1, $a1, 0x842
    ctx->pc = 0x734398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2114);
    // 0x73439c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x73439cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x7343a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x7343a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7343a4: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x7343a4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x7343a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7343a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7343ac: 0x30a31000  andi        $v1, $a1, 0x1000
    ctx->pc = 0x7343acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
    // 0x7343b0: 0x34820001  ori         $v0, $a0, 0x1
    ctx->pc = 0x7343b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x7343b4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x7343B4u;
    {
        const bool branch_taken_0x7343b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7343B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7343B4u;
        // 0x7343b8: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7343b4) {
            ctx->pc = 0x7343DCu;
            goto label_7343dc;
        }
    }
    ctx->pc = 0x7343BCu;
    // 0x7343bc: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x7343bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x7343c0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x7343c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x7343c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7343c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7343c8: 0x0  nop
    ctx->pc = 0x7343c8u;
    // NOP
    // 0x7343cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7343ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7343d0: 0x0  nop
    ctx->pc = 0x7343d0u;
    // NOP
    // 0x7343d4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x7343D4u;
    {
        const bool branch_taken_0x7343d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7343D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7343D4u;
        // 0x7343d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7343d4) {
            ctx->pc = 0x7343F0u;
            goto label_7343f0;
        }
    }
    ctx->pc = 0x7343DCu;
label_7343dc:
    // 0x7343dc: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x7343dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x7343e0: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x7343e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x7343e4: 0x34820008  ori         $v0, $a0, 0x8
    ctx->pc = 0x7343e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x7343e8: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x7343e8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x7343ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7343ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7343f0:
    // 0x7343f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7343f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7343f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7343f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7343f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7343F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7343FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7343F8u;
        // 0x7343fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7343F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x734400u;
}
