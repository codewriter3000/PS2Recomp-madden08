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

// Function: sub_0076BBB8
// Address: 0x76bbb8 - 0x76bdb0
void sub_0076BBB8_0x76bbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076BBB8_0x76bbb8");
#endif

    switch (ctx->pc) {
        case 0x76bbecu: goto label_76bbec;
        case 0x76bbf8u: goto label_76bbf8;
        case 0x76bc04u: goto label_76bc04;
        case 0x76bc0cu: goto label_76bc0c;
        case 0x76bc1cu: goto label_76bc1c;
        case 0x76bc28u: goto label_76bc28;
        case 0x76bc3cu: goto label_76bc3c;
        case 0x76bc4cu: goto label_76bc4c;
        case 0x76bc5cu: goto label_76bc5c;
        case 0x76bc64u: goto label_76bc64;
        case 0x76bca8u: goto label_76bca8;
        case 0x76bcbcu: goto label_76bcbc;
        case 0x76bd04u: goto label_76bd04;
        case 0x76bd14u: goto label_76bd14;
        case 0x76bd24u: goto label_76bd24;
        case 0x76bd2cu: goto label_76bd2c;
        case 0x76bd7cu: goto label_76bd7c;
        case 0x76bd8cu: goto label_76bd8c;
        default: break;
    }

    ctx->pc = 0x76bbb8u;

    // 0x76bbb8: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x76bbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x76bbbc: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x76bbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x76bbc0: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x76bbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x76bbc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76bbc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bbc8: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x76bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x76bbcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bbd0: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x76bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x76bbd4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x76bbd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x76bbd8: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x76bbd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x76bbdc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x76bbdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bbe0: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x76bbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x76bbe4: 0xc20544a  jal         func_815128
    ctx->pc = 0x76BBE4u;
    SET_GPR_U32(ctx, 31, 0x76BBECu);
    ctx->pc = 0x76BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BBE4u;
    // 0x76bbe8: 0x265101b8  addiu       $s1, $s2, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x76BBE4u, 0x76BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BBECu;
label_76bbec:
    // 0x76bbec: 0xc64c0018  lwc1        $f12, 0x18($s2)
    ctx->pc = 0x76bbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76bbf0: 0xc2054c6  jal         func_815318
    ctx->pc = 0x76BBF0u;
    SET_GPR_U32(ctx, 31, 0x76BBF8u);
    ctx->pc = 0x76BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BBF0u;
    // 0x76bbf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x76BBF0u, 0x76BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BBF8u;
label_76bbf8:
    // 0x76bbf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bbfc: 0xc205468  jal         func_8151A0
    ctx->pc = 0x76BBFCu;
    SET_GPR_U32(ctx, 31, 0x76BC04u);
    ctx->pc = 0x76BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BBFCu;
    // 0x76bc00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x76BBFCu, 0x76BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC04u;
label_76bc04:
    // 0x76bc04: 0xc205470  jal         func_8151C0
    ctx->pc = 0x76BC04u;
    SET_GPR_U32(ctx, 31, 0x76BC0Cu);
    ctx->pc = 0x76BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC04u;
    // 0x76bc08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x76BC04u, 0x76BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC0Cu;
label_76bc0c:
    // 0x76bc0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76bc10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc14: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x76BC14u;
    SET_GPR_U32(ctx, 31, 0x76BC1Cu);
    ctx->pc = 0x76BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC14u;
    // 0x76bc18: 0x26450170  addiu       $a1, $s2, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x76BC14u, 0x76BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC1Cu;
label_76bc1c:
    // 0x76bc1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc20: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x76BC20u;
    SET_GPR_U32(ctx, 31, 0x76BC28u);
    ctx->pc = 0x76BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC20u;
    // 0x76bc24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x76BC20u, 0x76BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC28u;
label_76bc28:
    // 0x76bc28: 0xc6540890  lwc1        $f20, 0x890($s2)
    ctx->pc = 0x76bc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76bc2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76bc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc34: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x76BC34u;
    SET_GPR_U32(ctx, 31, 0x76BC3Cu);
    ctx->pc = 0x76BC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC34u;
    // 0x76bc38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x76BC34u, 0x76BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC3Cu;
label_76bc3c:
    // 0x76bc3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76bc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76bc44: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x76BC44u;
    SET_GPR_U32(ctx, 31, 0x76BC4Cu);
    ctx->pc = 0x76BC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC44u;
    // 0x76bc48: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x76BC44u, 0x76BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC4Cu;
label_76bc4c:
    // 0x76bc4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bc50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76bc54: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x76BC54u;
    SET_GPR_U32(ctx, 31, 0x76BC5Cu);
    ctx->pc = 0x76BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC54u;
    // 0x76bc58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x76BC54u, 0x76BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC5Cu;
label_76bc5c:
    // 0x76bc5c: 0xc2054da  jal         func_815368
    ctx->pc = 0x76BC5Cu;
    SET_GPR_U32(ctx, 31, 0x76BC64u);
    ctx->pc = 0x76BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BC5Cu;
    // 0x76bc60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x76BC5Cu, 0x76BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BC64u;
label_76bc64:
    // 0x76bc64: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x76bc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x76bc68: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x76bc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76bc6c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x76bc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x76bc70: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x76bc70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x76bc74: 0x34c6000c  ori         $a2, $a2, 0xC
    ctx->pc = 0x76bc74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)12);
    // 0x76bc78: 0x2803e  dsrl32      $s0, $v0, 0
    ctx->pc = 0x76bc78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x76bc7c: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x76bc7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76bc80: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x76bc80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x76bc84: 0x34840044  ori         $a0, $a0, 0x44
    ctx->pc = 0x76bc84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)68);
    // 0x76bc88: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x76bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76bc8c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x76bc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76bc90: 0xffa50128  sd          $a1, 0x128($sp)
    ctx->pc = 0x76bc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 5));
    // 0x76bc94: 0xffa20148  sd          $v0, 0x148($sp)
    ctx->pc = 0x76bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 2));
    // 0x76bc98: 0xffa60140  sd          $a2, 0x140($sp)
    ctx->pc = 0x76bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 6));
    // 0x76bc9c: 0xffa30138  sd          $v1, 0x138($sp)
    ctx->pc = 0x76bc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 3));
    // 0x76bca0: 0xffa40130  sd          $a0, 0x130($sp)
    ctx->pc = 0x76bca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 4));
    // 0x76bca4: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x76bca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
label_76bca8:
    // 0x76bca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76bca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bcac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bcb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76bcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bcb4: 0xc2055d6  jal         func_815758
    ctx->pc = 0x76BCB4u;
    SET_GPR_U32(ctx, 31, 0x76BCBCu);
    ctx->pc = 0x76BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BCB4u;
    // 0x76bcb8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x76BCB4u, 0x76BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BCBCu;
label_76bcbc:
    // 0x76bcbc: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x76bcbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x76bcc0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x76BCC0u;
    {
        const bool branch_taken_0x76bcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BCC0u;
        // 0x76bcc4: 0x263100d4  addiu       $s1, $s1, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76bcc0) {
            ctx->pc = 0x76BCA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76bca8;
        }
    }
    ctx->pc = 0x76BCC8u;
    // 0x76bcc8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x76bcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x76bccc: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x76bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76bcd0: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x76bcd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x76bcd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76bcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76bcd8: 0x34211a37  ori         $at, $at, 0x1A37
    ctx->pc = 0x76bcd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6711);
    // 0x76bcdc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76bcdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76bce0: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x76bce0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x76bce4: 0x34c6000d  ori         $a2, $a2, 0xD
    ctx->pc = 0x76bce4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)13);
    // 0x76bce8: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x76bce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76bcec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bcf0: 0xffa60140  sd          $a2, 0x140($sp)
    ctx->pc = 0x76bcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 6));
    // 0x76bcf4: 0xffa50128  sd          $a1, 0x128($sp)
    ctx->pc = 0x76bcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 5));
    // 0x76bcf8: 0xffa30120  sd          $v1, 0x120($sp)
    ctx->pc = 0x76bcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 3));
    // 0x76bcfc: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76BCFCu;
    SET_GPR_U32(ctx, 31, 0x76BD04u);
    ctx->pc = 0x76BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BCFCu;
    // 0x76bd00: 0xffa20148  sd          $v0, 0x148($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76BCFCu, 0x76BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BD04u;
label_76bd04:
    // 0x76bd04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bd08: 0x264505dc  addiu       $a1, $s2, 0x5DC
    ctx->pc = 0x76bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1500));
    // 0x76bd0c: 0xc2055d6  jal         func_815758
    ctx->pc = 0x76BD0Cu;
    SET_GPR_U32(ctx, 31, 0x76BD14u);
    ctx->pc = 0x76BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BD0Cu;
    // 0x76bd10: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x76BD0Cu, 0x76BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BD14u;
label_76bd14:
    // 0x76bd14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bd18: 0x264506b0  addiu       $a1, $s2, 0x6B0
    ctx->pc = 0x76bd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1712));
    // 0x76bd1c: 0xc2055d6  jal         func_815758
    ctx->pc = 0x76BD1Cu;
    SET_GPR_U32(ctx, 31, 0x76BD24u);
    ctx->pc = 0x76BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BD1Cu;
    // 0x76bd20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x76BD1Cu, 0x76BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BD24u;
label_76bd24:
    // 0x76bd24: 0xc2065d0  jal         func_819740
    ctx->pc = 0x76BD24u;
    SET_GPR_U32(ctx, 31, 0x76BD2Cu);
    ctx->pc = 0x76BD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BD24u;
    // 0x76bd28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x76BD24u, 0x76BD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BD2Cu;
label_76bd2c:
    // 0x76bd2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x76bd2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bd30: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x76bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x76bd34: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76BD34u;
    {
        const bool branch_taken_0x76bd34 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x76bd34) {
            ctx->pc = 0x76BD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76BD34u;
            // 0x76bd38: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76BD50u;
            goto label_76bd50;
        }
    }
    ctx->pc = 0x76BD3Cu;
    // 0x76bd3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x76bd3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76bd40: 0x0  nop
    ctx->pc = 0x76bd40u;
    // NOP
    // 0x76bd44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x76bd44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x76bd48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76BD48u;
    {
        const bool branch_taken_0x76bd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76bd48) {
            ctx->pc = 0x76BD68u;
            goto label_76bd68;
        }
    }
    ctx->pc = 0x76BD50u;
label_76bd50:
    // 0x76bd50: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x76bd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x76bd54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76bd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76bd58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x76bd58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76bd5c: 0x0  nop
    ctx->pc = 0x76bd5cu;
    // NOP
    // 0x76bd60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x76bd60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x76bd64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x76bd64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_76bd68:
    // 0x76bd68: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x76bd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x76bd6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76bd6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76bd70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bd74: 0xc2057e2  jal         func_815F88
    ctx->pc = 0x76BD74u;
    SET_GPR_U32(ctx, 31, 0x76BD7Cu);
    ctx->pc = 0x76BD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BD74u;
    // 0x76bd78: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F88u, 0x76BD74u, 0x76BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BD7Cu;
label_76bd7c:
    // 0x76bd7c: 0x26450784  addiu       $a1, $s2, 0x784
    ctx->pc = 0x76bd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1924));
    // 0x76bd80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76bd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bd84: 0xc2055d6  jal         func_815758
    ctx->pc = 0x76BD84u;
    SET_GPR_U32(ctx, 31, 0x76BD8Cu);
    ctx->pc = 0x76BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BD84u;
    // 0x76bd88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x76BD84u, 0x76BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BD8Cu;
label_76bd8c:
    // 0x76bd8c: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x76bd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x76bd90: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x76bd90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x76bd94: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x76bd94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x76bd98: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x76bd98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x76bd9c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x76bd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76bda0: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x76bda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76bda4: 0x3e00008  jr          $ra
    ctx->pc = 0x76BDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BDA4u;
        // 0x76bda8: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BDACu;
    // 0x76bdac: 0x0  nop
    ctx->pc = 0x76bdacu;
    // NOP
}
