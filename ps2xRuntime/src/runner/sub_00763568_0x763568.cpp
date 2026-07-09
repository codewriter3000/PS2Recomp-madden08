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

// Function: sub_00763568
// Address: 0x763568 - 0x7636d8
void sub_00763568_0x763568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00763568_0x763568");
#endif

    switch (ctx->pc) {
        case 0x7635a8u: goto label_7635a8;
        case 0x7635c0u: goto label_7635c0;
        case 0x7635e4u: goto label_7635e4;
        case 0x7635f0u: goto label_7635f0;
        case 0x763610u: goto label_763610;
        case 0x763634u: goto label_763634;
        case 0x763644u: goto label_763644;
        case 0x763658u: goto label_763658;
        case 0x763670u: goto label_763670;
        case 0x763688u: goto label_763688;
        case 0x7636a8u: goto label_7636a8;
        default: break;
    }

    ctx->pc = 0x763568u;

    // 0x763568: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x763568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x76356c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x76356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x763570: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x763570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x763574: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x763574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763578: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x763578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x76357c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76357cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763580: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x763580u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763584: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x763584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x763588: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x763588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x76358c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76358cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763590: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x763590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x763594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x763594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763598: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x763598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x76359c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x76359cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7635a0: 0xc1d8a46  jal         func_762918
    ctx->pc = 0x7635A0u;
    SET_GPR_U32(ctx, 31, 0x7635A8u);
    ctx->pc = 0x7635A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7635A0u;
    // 0x7635a4: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x7635A0u, 0x7635A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7635A8u;
label_7635a8:
    // 0x7635a8: 0x27b50050  addiu       $s5, $sp, 0x50
    ctx->pc = 0x7635a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7635ac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7635acu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7635b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7635b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7635b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7635b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7635b8: 0xc1d8a70  jal         func_7629C0
    ctx->pc = 0x7635B8u;
    SET_GPR_U32(ctx, 31, 0x7635C0u);
    ctx->pc = 0x7635BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7635B8u;
    // 0x7635bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7629C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7629C0u, 0x7635B8u, 0x7635C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7635C0u;
label_7635c0:
    // 0x7635c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7635c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7635c4: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x7635c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7635c8: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x7635c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7635cc: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x7635ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7635d0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x7635d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7635d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7635d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7635d8: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x7635d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x7635dc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7635DCu;
    SET_GPR_U32(ctx, 31, 0x7635E4u);
    ctx->pc = 0x7635E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7635DCu;
    // 0x7635e0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7635DCu, 0x7635E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7635E4u;
label_7635e4:
    // 0x7635e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7635e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7635e8: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7635E8u;
    SET_GPR_U32(ctx, 31, 0x7635F0u);
    ctx->pc = 0x7635ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7635E8u;
    // 0x7635ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7635E8u, 0x7635F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7635F0u;
label_7635f0:
    // 0x7635f0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7635f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x7635f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7635f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7635f8: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x7635f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7635fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7635fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x763600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763604: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x763604u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x763608: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x763608u;
    SET_GPR_U32(ctx, 31, 0x763610u);
    ctx->pc = 0x76360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763608u;
    // 0x76360c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x763608u, 0x763610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763610u;
label_763610:
    // 0x763610: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x763610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x763614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763618: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x763618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76361c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76361cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763620: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x763620u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x763624: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x763624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x763628: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x763628u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x76362c: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x76362Cu;
    SET_GPR_U32(ctx, 31, 0x763634u);
    ctx->pc = 0x763630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76362Cu;
    // 0x763630: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x76362Cu, 0x763634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763634u;
label_763634:
    // 0x763634: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x763634u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x763638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x763638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76363c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x76363Cu;
    SET_GPR_U32(ctx, 31, 0x763644u);
    ctx->pc = 0x763640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76363Cu;
    // 0x763640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x76363Cu, 0x763644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763644u;
label_763644:
    // 0x763644: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x763644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x763648: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x763648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76364c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x76364cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763650: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x763650u;
    SET_GPR_U32(ctx, 31, 0x763658u);
    ctx->pc = 0x763654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763650u;
    // 0x763654: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x763650u, 0x763658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763658u;
label_763658:
    // 0x763658: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x763658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x76365c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x76365cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x763660: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x763660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763664: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x763664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763668: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x763668u;
    SET_GPR_U32(ctx, 31, 0x763670u);
    ctx->pc = 0x76366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763668u;
    // 0x76366c: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x763668u, 0x763670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763670u;
label_763670:
    // 0x763670: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x763670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x763674: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x763674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x763678: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x763678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76367c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76367cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763680: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x763680u;
    SET_GPR_U32(ctx, 31, 0x763688u);
    ctx->pc = 0x763684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763680u;
    // 0x763684: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x763680u, 0x763688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763688u;
label_763688:
    // 0x763688: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x763688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x76368c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x76368cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763690: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x763690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763694: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x763694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763698: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x763698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x76369c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x76369cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7636a0: 0xc1d8ec0  jal         func_763B00
    ctx->pc = 0x7636A0u;
    SET_GPR_U32(ctx, 31, 0x7636A8u);
    ctx->pc = 0x7636A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7636A0u;
    // 0x7636a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763B00u, 0x7636A0u, 0x7636A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7636A8u;
label_7636a8:
    // 0x7636a8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7636a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7636ac: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7636acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7636b0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7636b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7636b4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7636b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7636b8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7636b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7636bc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7636bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7636c0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7636c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7636c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7636c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7636c8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x7636c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7636cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7636CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7636D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7636CCu;
        // 0x7636d0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7636CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7636D4u;
    // 0x7636d4: 0x0  nop
    ctx->pc = 0x7636d4u;
    // NOP
}
