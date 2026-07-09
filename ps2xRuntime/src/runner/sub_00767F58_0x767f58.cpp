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

// Function: sub_00767F58
// Address: 0x767f58 - 0x768198
void sub_00767F58_0x767f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00767F58_0x767f58");
#endif

    switch (ctx->pc) {
        case 0x767f8cu: goto label_767f8c;
        case 0x767f98u: goto label_767f98;
        case 0x767fa0u: goto label_767fa0;
        case 0x767fa8u: goto label_767fa8;
        case 0x767fb0u: goto label_767fb0;
        case 0x767fbcu: goto label_767fbc;
        case 0x767fc4u: goto label_767fc4;
        case 0x767fe4u: goto label_767fe4;
        case 0x767ff4u: goto label_767ff4;
        case 0x768000u: goto label_768000;
        case 0x76800cu: goto label_76800c;
        case 0x768018u: goto label_768018;
        case 0x768060u: goto label_768060;
        case 0x768068u: goto label_768068;
        case 0x7680f0u: goto label_7680f0;
        case 0x7680fcu: goto label_7680fc;
        case 0x768114u: goto label_768114;
        case 0x76812cu: goto label_76812c;
        case 0x768144u: goto label_768144;
        case 0x76814cu: goto label_76814c;
        case 0x76815cu: goto label_76815c;
        case 0x768164u: goto label_768164;
        case 0x768170u: goto label_768170;
        case 0x768178u: goto label_768178;
        default: break;
    }

    ctx->pc = 0x767f58u;

    // 0x767f58: 0x27bdfb50  addiu       $sp, $sp, -0x4B0
    ctx->pc = 0x767f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966096));
    // 0x767f5c: 0x9382d207  lbu         $v0, -0x2DF9($gp)
    ctx->pc = 0x767f5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955527)));
    // 0x767f60: 0x7fb20470  sq          $s2, 0x470($sp)
    ctx->pc = 0x767f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 18));
    // 0x767f64: 0x7fb00490  sq          $s0, 0x490($sp)
    ctx->pc = 0x767f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 16));
    // 0x767f68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x767f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767f6c: 0x7fb10480  sq          $s1, 0x480($sp)
    ctx->pc = 0x767f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 17));
    // 0x767f70: 0xffbf0460  sd          $ra, 0x460($sp)
    ctx->pc = 0x767f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1120), GPR_U64(ctx, 31));
    // 0x767f74: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x767F74u;
    {
        const bool branch_taken_0x767f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x767F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767F74u;
        // 0x767f78: 0xe7b404a0  swc1        $f20, 0x4A0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x767f74) {
            ctx->pc = 0x768178u;
            goto label_768178;
        }
    }
    ctx->pc = 0x767F7Cu;
    // 0x767f7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x767f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x767f80: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x767f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x767f84: 0xc1e057c  jal         func_7815F0
    ctx->pc = 0x767F84u;
    SET_GPR_U32(ctx, 31, 0x767F8Cu);
    ctx->pc = 0x767F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767F84u;
    // 0x767f88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7815F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7815F0u, 0x767F84u, 0x767F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767F8Cu;
label_767f8c:
    // 0x767f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x767f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767f90: 0xc1e05c2  jal         func_781708
    ctx->pc = 0x767F90u;
    SET_GPR_U32(ctx, 31, 0x767F98u);
    ctx->pc = 0x767F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767F90u;
    // 0x767f94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781708u, 0x767F90u, 0x767F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767F98u;
label_767f98:
    // 0x767f98: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x767F98u;
    SET_GPR_U32(ctx, 31, 0x767FA0u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x767F98u, 0x767FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FA0u;
label_767fa0:
    // 0x767fa0: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x767FA0u;
    SET_GPR_U32(ctx, 31, 0x767FA8u);
    ctx->pc = 0x767FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767FA0u;
    // 0x767fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x767FA0u, 0x767FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FA8u;
label_767fa8:
    // 0x767fa8: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x767FA8u;
    SET_GPR_U32(ctx, 31, 0x767FB0u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x767FA8u, 0x767FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FB0u;
label_767fb0:
    // 0x767fb0: 0x27b002f0  addiu       $s0, $sp, 0x2F0
    ctx->pc = 0x767fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x767fb4: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x767FB4u;
    SET_GPR_U32(ctx, 31, 0x767FBCu);
    ctx->pc = 0x767FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767FB4u;
    // 0x767fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x767FB4u, 0x767FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FBCu;
label_767fbc:
    // 0x767fbc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x767FBCu;
    SET_GPR_U32(ctx, 31, 0x767FC4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x767FBCu, 0x767FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FC4u;
label_767fc4:
    // 0x767fc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x767fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767fc8: 0xe7b40330  swc1        $f20, 0x330($sp)
    ctx->pc = 0x767fc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 816), bits); }
    // 0x767fcc: 0xe7b40334  swc1        $f20, 0x334($sp)
    ctx->pc = 0x767fccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 820), bits); }
    // 0x767fd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x767fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767fd4: 0xe7b40338  swc1        $f20, 0x338($sp)
    ctx->pc = 0x767fd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 824), bits); }
    // 0x767fd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x767fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767fdc: 0xc1e062a  jal         func_7818A8
    ctx->pc = 0x767FDCu;
    SET_GPR_U32(ctx, 31, 0x767FE4u);
    ctx->pc = 0x767FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767FDCu;
    // 0x767fe0: 0xafa0033c  sw          $zero, 0x33C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 828), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7818A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7818A8u, 0x767FDCu, 0x767FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FE4u;
label_767fe4:
    // 0x767fe4: 0x27b10260  addiu       $s1, $sp, 0x260
    ctx->pc = 0x767fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x767fe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x767fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767fec: 0xc1e0406  jal         func_781018
    ctx->pc = 0x767FECu;
    SET_GPR_U32(ctx, 31, 0x767FF4u);
    ctx->pc = 0x767FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767FECu;
    // 0x767ff0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781018u, 0x767FECu, 0x767FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767FF4u;
label_767ff4:
    // 0x767ff4: 0x27b00340  addiu       $s0, $sp, 0x340
    ctx->pc = 0x767ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x767ff8: 0xc1e0708  jal         func_781C20
    ctx->pc = 0x767FF8u;
    SET_GPR_U32(ctx, 31, 0x768000u);
    ctx->pc = 0x767FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767FF8u;
    // 0x767ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781C20u, 0x767FF8u, 0x768000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768000u;
label_768000:
    // 0x768000: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x768000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x768004: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x768004u;
    SET_GPR_U32(ctx, 31, 0x76800Cu);
    ctx->pc = 0x768008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768004u;
    // 0x768008: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x768004u, 0x76800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76800Cu;
label_76800c:
    // 0x76800c: 0x27a50420  addiu       $a1, $sp, 0x420
    ctx->pc = 0x76800cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x768010: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x768010u;
    SET_GPR_U32(ctx, 31, 0x768018u);
    ctx->pc = 0x768014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768010u;
    // 0x768014: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x768010u, 0x768018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768018u;
label_768018:
    // 0x768018: 0xc7a50420  lwc1        $f5, 0x420($sp)
    ctx->pc = 0x768018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x76801c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768020: 0xc7a40434  lwc1        $f4, 0x434($sp)
    ctx->pc = 0x768020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x768024: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x768024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768028: 0xc7a00448  lwc1        $f0, 0x448($sp)
    ctx->pc = 0x768028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1096)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76802c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76802cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768030: 0xc7a10450  lwc1        $f1, 0x450($sp)
    ctx->pc = 0x768030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x768034: 0xc7a20454  lwc1        $f2, 0x454($sp)
    ctx->pc = 0x768034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x768038: 0xc7a30458  lwc1        $f3, 0x458($sp)
    ctx->pc = 0x768038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x76803c: 0xe7a50380  swc1        $f5, 0x380($sp)
    ctx->pc = 0x76803cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 896), bits); }
    // 0x768040: 0xe7a40384  swc1        $f4, 0x384($sp)
    ctx->pc = 0x768040u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 900), bits); }
    // 0x768044: 0xe7a00388  swc1        $f0, 0x388($sp)
    ctx->pc = 0x768044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 904), bits); }
    // 0x768048: 0xe7b4038c  swc1        $f20, 0x38C($sp)
    ctx->pc = 0x768048u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 908), bits); }
    // 0x76804c: 0xe7a10390  swc1        $f1, 0x390($sp)
    ctx->pc = 0x76804cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 912), bits); }
    // 0x768050: 0xe7a20394  swc1        $f2, 0x394($sp)
    ctx->pc = 0x768050u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 916), bits); }
    // 0x768054: 0xe7a30398  swc1        $f3, 0x398($sp)
    ctx->pc = 0x768054u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 920), bits); }
    // 0x768058: 0xc1e05de  jal         func_781778
    ctx->pc = 0x768058u;
    SET_GPR_U32(ctx, 31, 0x768060u);
    ctx->pc = 0x76805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768058u;
    // 0x76805c: 0xafa0039c  sw          $zero, 0x39C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781778u, 0x768058u, 0x768060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768060u;
label_768060:
    // 0x768060: 0xc1e0644  jal         func_781910
    ctx->pc = 0x768060u;
    SET_GPR_U32(ctx, 31, 0x768068u);
    ctx->pc = 0x768064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768060u;
    // 0x768064: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781910u, 0x768060u, 0x768068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768068u;
label_768068:
    // 0x768068: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x768068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x76806c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x76806cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x768070: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x768070u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x768074: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x768074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x768078: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x768078u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x76807c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x76807cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x768080: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x768080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x768084: 0x34630068  ori         $v1, $v1, 0x68
    ctx->pc = 0x768084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)104);
    // 0x768088: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x768088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x76808c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x76808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x768090: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x768090u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x768094: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x768094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x768098: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x768098u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x76809c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x76809cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7680a0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7680a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7680a4: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x7680a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x7680a8: 0x34841002  ori         $a0, $a0, 0x1002
    ctx->pc = 0x7680a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4098);
    // 0x7680ac: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x7680acu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x7680b0: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x7680b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7680b4: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x7680b4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x7680b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7680b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7680bc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7680bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7680c0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7680c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7680c4: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x7680c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x7680c8: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x7680c8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x7680cc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7680ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7680d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7680d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7680d4: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x7680d4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x7680d8: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x7680d8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x7680dc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7680dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7680e0: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x7680e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7680e4: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x7680e4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x7680e8: 0xc1e065c  jal         func_781970
    ctx->pc = 0x7680E8u;
    SET_GPR_U32(ctx, 31, 0x7680F0u);
    ctx->pc = 0x7680ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7680E8u;
    // 0x7680ec: 0xfc400000  sd          $zero, 0x0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781970u, 0x7680E8u, 0x7680F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7680F0u;
label_7680f0:
    // 0x7680f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7680f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7680f4: 0xc1e0556  jal         func_781558
    ctx->pc = 0x7680F4u;
    SET_GPR_U32(ctx, 31, 0x7680FCu);
    ctx->pc = 0x7680F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7680F4u;
    // 0x7680f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781558u, 0x7680F4u, 0x7680FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7680FCu;
label_7680fc:
    // 0x7680fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7680fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x768100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768104: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x768104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x768108: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x768108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76810c: 0xc1e042c  jal         func_7810B0
    ctx->pc = 0x76810Cu;
    SET_GPR_U32(ctx, 31, 0x768114u);
    ctx->pc = 0x768110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76810Cu;
    // 0x768110: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7810B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7810B0u, 0x76810Cu, 0x768114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768114u;
label_768114:
    // 0x768114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x768114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768118: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x768118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76811c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x76811cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x768120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x768120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768124: 0xc1e042c  jal         func_7810B0
    ctx->pc = 0x768124u;
    SET_GPR_U32(ctx, 31, 0x76812Cu);
    ctx->pc = 0x768128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768124u;
    // 0x768128: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7810B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7810B0u, 0x768124u, 0x76812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76812Cu;
label_76812c:
    // 0x76812c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x76812cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x768130: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x768130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x768134: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x768134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x768138: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x768138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76813c: 0xc1e042c  jal         func_7810B0
    ctx->pc = 0x76813Cu;
    SET_GPR_U32(ctx, 31, 0x768144u);
    ctx->pc = 0x768140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76813Cu;
    // 0x768140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7810B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7810B0u, 0x76813Cu, 0x768144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768144u;
label_768144:
    // 0x768144: 0xc1e045e  jal         func_781178
    ctx->pc = 0x768144u;
    SET_GPR_U32(ctx, 31, 0x76814Cu);
    ctx->pc = 0x768148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768144u;
    // 0x768148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781178u, 0x768144u, 0x76814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76814Cu;
label_76814c:
    // 0x76814c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76814cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768150: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x768150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768154: 0xc1d9f24  jal         func_767C90
    ctx->pc = 0x768154u;
    SET_GPR_U32(ctx, 31, 0x76815Cu);
    ctx->pc = 0x768158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768154u;
    // 0x768158: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x767C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767C90u, 0x768154u, 0x76815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76815Cu;
label_76815c:
    // 0x76815c: 0xc1e046c  jal         func_7811B0
    ctx->pc = 0x76815Cu;
    SET_GPR_U32(ctx, 31, 0x768164u);
    ctx->pc = 0x768160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76815Cu;
    // 0x768160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7811B0u, 0x76815Cu, 0x768164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768164u;
label_768164:
    // 0x768164: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x768164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768168: 0xc1e041c  jal         func_781070
    ctx->pc = 0x768168u;
    SET_GPR_U32(ctx, 31, 0x768170u);
    ctx->pc = 0x76816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768168u;
    // 0x76816c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781070u, 0x768168u, 0x768170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768170u;
label_768170:
    // 0x768170: 0xc1e05d2  jal         func_781748
    ctx->pc = 0x768170u;
    SET_GPR_U32(ctx, 31, 0x768178u);
    ctx->pc = 0x768174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768170u;
    // 0x768174: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781748u, 0x768170u, 0x768178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768178u;
label_768178:
    // 0x768178: 0x7bb00490  lq          $s0, 0x490($sp)
    ctx->pc = 0x768178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x76817c: 0x7bb10480  lq          $s1, 0x480($sp)
    ctx->pc = 0x76817cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x768180: 0x7bb20470  lq          $s2, 0x470($sp)
    ctx->pc = 0x768180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x768184: 0xdfbf0460  ld          $ra, 0x460($sp)
    ctx->pc = 0x768184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x768188: 0xc7b404a0  lwc1        $f20, 0x4A0($sp)
    ctx->pc = 0x768188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76818c: 0x3e00008  jr          $ra
    ctx->pc = 0x76818Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76818Cu;
        // 0x768190: 0x27bd04b0  addiu       $sp, $sp, 0x4B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76818Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768194u;
    // 0x768194: 0x0  nop
    ctx->pc = 0x768194u;
    // NOP
}
