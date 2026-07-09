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

// Function: FUN_007636d8
// Address: 0x7636d8 - 0x763868
void FUN_007636d8_0x7636d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007636d8_0x7636d8");
#endif

    switch (ctx->pc) {
        case 0x763720u: goto label_763720;
        case 0x763738u: goto label_763738;
        case 0x76375cu: goto label_76375c;
        case 0x763768u: goto label_763768;
        case 0x763778u: goto label_763778;
        case 0x763790u: goto label_763790;
        case 0x7637c0u: goto label_7637c0;
        case 0x7637d4u: goto label_7637d4;
        case 0x763800u: goto label_763800;
        case 0x763818u: goto label_763818;
        case 0x763834u: goto label_763834;
        default: break;
    }

    ctx->pc = 0x7636d8u;

    // 0x7636d8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x7636d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x7636dc: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x7636dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x7636e0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x7636e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x7636e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7636e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7636e8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x7636e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x7636ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7636ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7636f0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7636f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7636f4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x7636f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x7636f8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x7636f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x7636fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7636fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763700: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x763700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x763704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x763704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763708: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x763708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x76370c: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x76370cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x763710: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x763710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x763714: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x763714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x763718: 0xc1d8a46  jal         func_762918
    ctx->pc = 0x763718u;
    SET_GPR_U32(ctx, 31, 0x763720u);
    ctx->pc = 0x76371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763718u;
    // 0x76371c: 0xe7b40120  swc1        $f20, 0x120($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x763718u, 0x763720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763720u;
label_763720:
    // 0x763720: 0x27b70070  addiu       $s7, $sp, 0x70
    ctx->pc = 0x763720u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x763724: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x763724u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x763728: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x763728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76372c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x76372cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763730: 0xc1d8a70  jal         func_7629C0
    ctx->pc = 0x763730u;
    SET_GPR_U32(ctx, 31, 0x763738u);
    ctx->pc = 0x763734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763730u;
    // 0x763734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7629C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7629C0u, 0x763730u, 0x763738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763738u;
label_763738:
    // 0x763738: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x763738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x76373c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x76373cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x763740: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x763740u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x763744: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x763744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x763748: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x763748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x76374c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76374cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763750: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x763750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x763754: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x763754u;
    SET_GPR_U32(ctx, 31, 0x76375Cu);
    ctx->pc = 0x763758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763754u;
    // 0x763758: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x763754u, 0x76375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76375Cu;
label_76375c:
    // 0x76375c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76375cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763760: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x763760u;
    SET_GPR_U32(ctx, 31, 0x763768u);
    ctx->pc = 0x763764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763760u;
    // 0x763764: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x763760u, 0x763768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763768u;
label_763768:
    // 0x763768: 0x4614a300  add.s       $f12, $f20, $f20
    ctx->pc = 0x763768u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x76376c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76376cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763770: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x763770u;
    SET_GPR_U32(ctx, 31, 0x763778u);
    ctx->pc = 0x763774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763770u;
    // 0x763774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x763770u, 0x763778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763778u;
label_763778:
    // 0x763778: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x763778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x76377c: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x76377cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x763780: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x763780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763784: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x763784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763788: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x763788u;
    SET_GPR_U32(ctx, 31, 0x763790u);
    ctx->pc = 0x76378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763788u;
    // 0x76378c: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x763788u, 0x763790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763790u;
label_763790:
    // 0x763790: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x763790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763794: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x763794u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x763798: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x763798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76379c: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x76379cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7637a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7637a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7637a4: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x7637a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x7637a8: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x7637a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x7637ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7637acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7637b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7637b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637b8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7637B8u;
    SET_GPR_U32(ctx, 31, 0x7637C0u);
    ctx->pc = 0x7637BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7637B8u;
    // 0x7637bc: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7637B8u, 0x7637C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7637C0u;
label_7637c0:
    // 0x7637c0: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x7637c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7637c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7637c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637c8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7637c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637cc: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7637CCu;
    SET_GPR_U32(ctx, 31, 0x7637D4u);
    ctx->pc = 0x7637D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7637CCu;
    // 0x7637d0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7637CCu, 0x7637D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7637D4u;
label_7637d4:
    // 0x7637d4: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x7637d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7637d8: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x7637d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7637dc: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x7637dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7637e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7637e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7637e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7637e8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x7637e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x7637ec: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x7637ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7637f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7637f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7637f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7637f8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7637F8u;
    SET_GPR_U32(ctx, 31, 0x763800u);
    ctx->pc = 0x7637FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7637F8u;
    // 0x7637fc: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7637F8u, 0x763800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763800u;
label_763800:
    // 0x763800: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x763800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x763804: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x763804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x763808: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x763808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76380c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76380cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763810: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x763810u;
    SET_GPR_U32(ctx, 31, 0x763818u);
    ctx->pc = 0x763814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763810u;
    // 0x763814: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x763810u, 0x763818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763818u;
label_763818:
    // 0x763818: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x763818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76381c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x76381cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763820: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x763820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763824: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x763824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763828: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x763828u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76382c: 0xc1d8ec0  jal         func_763B00
    ctx->pc = 0x76382Cu;
    SET_GPR_U32(ctx, 31, 0x763834u);
    ctx->pc = 0x763830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76382Cu;
    // 0x763830: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763B00u, 0x76382Cu, 0x763834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763834u;
label_763834:
    // 0x763834: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x763834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x763838: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x763838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x76383c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x76383cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x763840: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x763840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x763844: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x763844u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x763848: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x763848u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x76384c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x76384cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x763850: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x763850u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x763854: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x763854u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x763858: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x763858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76385c: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x76385cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x763860: 0x3e00008  jr          $ra
    ctx->pc = 0x763860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x763864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763860u;
        // 0x763864: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x763868u;
}
