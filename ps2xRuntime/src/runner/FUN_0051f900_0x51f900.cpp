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

// Function: FUN_0051f900
// Address: 0x51f900 - 0x51f9a0
void FUN_0051f900_0x51f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051f900_0x51f900");
#endif

    switch (ctx->pc) {
        case 0x51f920u: goto label_51f920;
        case 0x51f97cu: goto label_51f97c;
        case 0x51f98cu: goto label_51f98c;
        default: break;
    }

    ctx->pc = 0x51f900u;

    // 0x51f900: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51f904: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51f904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51f908: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x51f908u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51f90c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51f90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f910: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51f910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x51f914: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51f914u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51f918: 0xc184cfc  jal         func_6133F0
    ctx->pc = 0x51F918u;
    SET_GPR_U32(ctx, 31, 0x51F920u);
    ctx->pc = 0x51F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F918u;
    // 0x51f91c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6133F0u, 0x51F918u, 0x51F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F920u;
label_51f920:
    // 0x51f920: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51f920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f924: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51f924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51f928: 0x0  nop
    ctx->pc = 0x51f928u;
    // NOP
    // 0x51f92c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51f92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f930: 0x0  nop
    ctx->pc = 0x51f930u;
    // NOP
    // 0x51f934: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x51F934u;
    {
        const bool branch_taken_0x51f934 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F934u;
        // 0x51f938: 0xc7808d28  lwc1        $f0, -0x72D8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f934) {
            ctx->pc = 0x51F940u;
            goto label_51f940;
        }
    }
    ctx->pc = 0x51F93Cu;
    // 0x51f93c: 0xc7808d2c  lwc1        $f0, -0x72D4($gp)
    ctx->pc = 0x51f93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_51f940:
    // 0x51f940: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x51f940u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x51f944: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51f944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51f948: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x51f948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x51f94c: 0x34216ad9  ori         $at, $at, 0x6AD9
    ctx->pc = 0x51f94cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27353);
    // 0x51f950: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f958: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x51f958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51f95c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x51f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51f960: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x51f960u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x51f964: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x51f964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f968: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x51f968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f96c: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x51f96cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51f970: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x51f970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51f974: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51F974u;
    SET_GPR_U32(ctx, 31, 0x51F97Cu);
    ctx->pc = 0x51F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F974u;
    // 0x51f978: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51F974u, 0x51F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F97Cu;
label_51f97c:
    // 0x51f97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f980: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f984: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51F984u;
    SET_GPR_U32(ctx, 31, 0x51F98Cu);
    ctx->pc = 0x51F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F984u;
    // 0x51f988: 0x2486000c  addiu       $a2, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51F984u, 0x51F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F98Cu;
label_51f98c:
    // 0x51f98c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51f98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51f990: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51f990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51f994: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x51f994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51f998: 0x3e00008  jr          $ra
    ctx->pc = 0x51F998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F998u;
        // 0x51f99c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F9A0u;
}
