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

// Function: FUN_00422928
// Address: 0x422928 - 0x4229ec
void FUN_00422928_0x422928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422928_0x422928");
#endif

    switch (ctx->pc) {
        case 0x42293cu: goto label_42293c;
        case 0x422980u: goto label_422980;
        case 0x4229b0u: goto label_4229b0;
        case 0x4229dcu: goto label_4229dc;
        default: break;
    }

    ctx->pc = 0x422928u;

    // 0x422928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x422928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42292c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x42292cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x422930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422934: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x422934u;
    SET_GPR_U32(ctx, 31, 0x42293Cu);
    ctx->pc = 0x422938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422934u;
    // 0x422938: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x422934u, 0x42293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42293Cu;
label_42293c:
    // 0x42293c: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x42293Cu;
    {
        const bool branch_taken_0x42293c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x422940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42293Cu;
        // 0x422940: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42293c) {
            ctx->pc = 0x4229B8u;
            goto label_4229b8;
        }
    }
    ctx->pc = 0x422944u;
    // 0x422944: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x422944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x422948: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42294c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x42294cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422950: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422954: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x422954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422958: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x422958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42295c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42295cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x422960: 0x0  nop
    ctx->pc = 0x422960u;
    // NOP
    // 0x422964: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x422964u;
    {
        const bool branch_taken_0x422964 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x422968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422964u;
        // 0x422968: 0xe4400028  swc1        $f0, 0x28($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x422964) {
            ctx->pc = 0x422988u;
            goto label_422988;
        }
    }
    ctx->pc = 0x42296Cu;
    // 0x42296c: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x42296cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x422970: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x422970u;
    {
        const bool branch_taken_0x422970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x422974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422970u;
        // 0x422974: 0x24623a00  addiu       $v0, $v1, 0x3A00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422970) {
            ctx->pc = 0x42298Cu;
            goto label_42298c;
        }
    }
    ctx->pc = 0x422978u;
    // 0x422978: 0xc1088b6  jal         func_4222D8
    ctx->pc = 0x422978u;
    SET_GPR_U32(ctx, 31, 0x422980u);
    ctx->pc = 0x4222D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4222D8u, 0x422978u, 0x422980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422980u;
label_422980:
    // 0x422980: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x422980u;
    {
        const bool branch_taken_0x422980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422980u;
        // 0x422984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422980) {
            ctx->pc = 0x4229E0u;
            goto label_4229e0;
        }
    }
    ctx->pc = 0x422988u;
label_422988:
    // 0x422988: 0x24623a00  addiu       $v0, $v1, 0x3A00
    ctx->pc = 0x422988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
label_42298c:
    // 0x42298c: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x42298cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x422990: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x422994: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x422994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422998: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x422998u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42299c: 0x0  nop
    ctx->pc = 0x42299cu;
    // NOP
    // 0x4229a0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4229A0u;
    {
        const bool branch_taken_0x4229a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4229A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4229A0u;
        // 0x4229a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4229a0) {
            ctx->pc = 0x4229E0u;
            goto label_4229e0;
        }
    }
    ctx->pc = 0x4229A8u;
    // 0x4229a8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x4229A8u;
    SET_GPR_U32(ctx, 31, 0x4229B0u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x4229A8u, 0x4229B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4229B0u;
label_4229b0:
    // 0x4229b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4229B0u;
    {
        const bool branch_taken_0x4229b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4229B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4229B0u;
        // 0x4229b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4229b0) {
            ctx->pc = 0x4229E0u;
            goto label_4229e0;
        }
    }
    ctx->pc = 0x4229B8u;
label_4229b8:
    // 0x4229b8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4229b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4229bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4229bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4229c0: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x4229c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x4229c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4229c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4229c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4229c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4229cc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4229ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4229d0: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x4229d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x4229d4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4229D4u;
    SET_GPR_U32(ctx, 31, 0x4229DCu);
    ctx->pc = 0x4229D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4229D4u;
    // 0x4229d8: 0xa043002f  sb          $v1, 0x2F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4229D4u, 0x4229DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4229DCu;
label_4229dc:
    // 0x4229dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4229dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4229e0:
    // 0x4229e0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4229e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4229e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4229E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4229E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4229E4u;
        // 0x4229e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4229E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4229ECu;
}
