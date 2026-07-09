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

// Function: sub_00538060
// Address: 0x538060 - 0x538150
void sub_00538060_0x538060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538060_0x538060");
#endif

    switch (ctx->pc) {
        case 0x5380a8u: goto label_5380a8;
        case 0x5380b0u: goto label_5380b0;
        case 0x5380b8u: goto label_5380b8;
        case 0x5380c0u: goto label_5380c0;
        case 0x5380d0u: goto label_5380d0;
        case 0x5380d8u: goto label_5380d8;
        case 0x5380e4u: goto label_5380e4;
        case 0x5380ecu: goto label_5380ec;
        case 0x538104u: goto label_538104;
        case 0x53812cu: goto label_53812c;
        default: break;
    }

    ctx->pc = 0x538060u;

    // 0x538060: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x538060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x538064: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x538064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x538068: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x538068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x53806c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x53806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x538070: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x538070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538074: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x538074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x538078: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x538078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x53807c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x53807cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538080: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x538080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x538084: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x538084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x538088: 0x8e910004  lw          $s1, 0x4($s4)
    ctx->pc = 0x538088u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x53808c: 0x86230032  lh          $v1, 0x32($s1)
    ctx->pc = 0x53808cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x538090: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x538090u;
    {
        const bool branch_taken_0x538090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x538094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538090u;
        // 0x538094: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538090) {
            ctx->pc = 0x53810Cu;
            goto label_53810c;
        }
    }
    ctx->pc = 0x538098u;
    // 0x538098: 0x8e300060  lw          $s0, 0x60($s1)
    ctx->pc = 0x538098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x53809c: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x53809cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x5380a0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5380A0u;
    SET_GPR_U32(ctx, 31, 0x5380A8u);
    ctx->pc = 0x5380A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380A0u;
    // 0x5380a4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5380A0u, 0x5380A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380A8u;
label_5380a8:
    // 0x5380a8: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x5380A8u;
    SET_GPR_U32(ctx, 31, 0x5380B0u);
    ctx->pc = 0x5380ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380A8u;
    // 0x5380ac: 0x26840290  addiu       $a0, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x5380A8u, 0x5380B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380B0u;
label_5380b0:
    // 0x5380b0: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x5380B0u;
    SET_GPR_U32(ctx, 31, 0x5380B8u);
    ctx->pc = 0x5380B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380B0u;
    // 0x5380b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x5380B0u, 0x5380B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380B8u;
label_5380b8:
    // 0x5380b8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x5380B8u;
    SET_GPR_U32(ctx, 31, 0x5380C0u);
    ctx->pc = 0x5380BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380B8u;
    // 0x5380bc: 0x26240040  addiu       $a0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x5380B8u, 0x5380C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380C0u;
label_5380c0:
    // 0x5380c0: 0x8e260050  lw          $a2, 0x50($s1)
    ctx->pc = 0x5380c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x5380c4: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x5380c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x5380c8: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x5380C8u;
    SET_GPR_U32(ctx, 31, 0x5380D0u);
    ctx->pc = 0x5380CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380C8u;
    // 0x5380cc: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x5380C8u, 0x5380D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380D0u;
label_5380d0:
    // 0x5380d0: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x5380D0u;
    SET_GPR_U32(ctx, 31, 0x5380D8u);
    ctx->pc = 0x5380D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380D0u;
    // 0x5380d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x5380D0u, 0x5380D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380D8u;
label_5380d8:
    // 0x5380d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5380d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5380dc: 0xc1f135a  jal         func_7C4D68
    ctx->pc = 0x5380DCu;
    SET_GPR_U32(ctx, 31, 0x5380E4u);
    ctx->pc = 0x5380E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380DCu;
    // 0x5380e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4D68u, 0x5380DCu, 0x5380E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380E4u;
label_5380e4:
    // 0x5380e4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5380E4u;
    SET_GPR_U32(ctx, 31, 0x5380ECu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5380E4u, 0x5380ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5380ECu;
label_5380ec:
    // 0x5380ec: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x5380ECu;
    {
        const bool branch_taken_0x5380ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5380F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5380ECu;
        // 0x5380f0: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5380ec) {
            ctx->pc = 0x53812Cu;
            goto label_53812c;
        }
    }
    ctx->pc = 0x5380F4u;
    // 0x5380f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5380f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5380f8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5380f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5380fc: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x5380FCu;
    SET_GPR_U32(ctx, 31, 0x538104u);
    ctx->pc = 0x538100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5380FCu;
    // 0x538100: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x5380FCu, 0x538104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538104u;
label_538104:
    // 0x538104: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x538104u;
    {
        const bool branch_taken_0x538104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x538108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538104u;
        // 0x538108: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538104) {
            ctx->pc = 0x538130u;
            goto label_538130;
        }
    }
    ctx->pc = 0x53810Cu;
label_53810c:
    // 0x53810c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x53810cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x538110: 0x0  nop
    ctx->pc = 0x538110u;
    // NOP
    // 0x538114: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x538114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x538118: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x538118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x53811c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x53811Cu;
    {
        const bool branch_taken_0x53811c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x538120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53811Cu;
        // 0x538120: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53811c) {
            ctx->pc = 0x53812Cu;
            goto label_53812c;
        }
    }
    ctx->pc = 0x538124u;
    // 0x538124: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x538124u;
    SET_GPR_U32(ctx, 31, 0x53812Cu);
    ctx->pc = 0x538128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538124u;
    // 0x538128: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x538124u, 0x53812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53812Cu;
label_53812c:
    // 0x53812c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x53812cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_538130:
    // 0x538130: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x538130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x538134: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x538134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x538138: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x538138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53813c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x53813cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x538140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538144: 0x3e00008  jr          $ra
    ctx->pc = 0x538144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538144u;
        // 0x538148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53814Cu;
    // 0x53814c: 0x0  nop
    ctx->pc = 0x53814cu;
    // NOP
}
