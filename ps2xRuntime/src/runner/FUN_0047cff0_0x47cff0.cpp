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

// Function: FUN_0047cff0
// Address: 0x47cff0 - 0x47d0d8
void FUN_0047cff0_0x47cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047cff0_0x47cff0");
#endif

    switch (ctx->pc) {
        case 0x47d024u: goto label_47d024;
        case 0x47d02cu: goto label_47d02c;
        case 0x47d034u: goto label_47d034;
        case 0x47d050u: goto label_47d050;
        case 0x47d058u: goto label_47d058;
        case 0x47d064u: goto label_47d064;
        case 0x47d06cu: goto label_47d06c;
        case 0x47d074u: goto label_47d074;
        case 0x47d07cu: goto label_47d07c;
        case 0x47d084u: goto label_47d084;
        case 0x47d0acu: goto label_47d0ac;
        case 0x47d0b4u: goto label_47d0b4;
        case 0x47d0c0u: goto label_47d0c0;
        default: break;
    }

    ctx->pc = 0x47cff0u;

    // 0x47cff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47cff4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47cff8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47cffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47cffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d000: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47d000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47d004: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x47d004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x47d008: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x47D008u;
    {
        const bool branch_taken_0x47d008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D008u;
        // 0x47d00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d008) {
            ctx->pc = 0x47D0C0u;
            goto label_47d0c0;
        }
    }
    ctx->pc = 0x47D010u;
    // 0x47d010: 0x922300a4  lbu         $v1, 0xA4($s1)
    ctx->pc = 0x47d010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x47d014: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x47D014u;
    {
        const bool branch_taken_0x47d014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D014u;
        // 0x47d018: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d014) {
            ctx->pc = 0x47D0C4u;
            goto label_47d0c4;
        }
    }
    ctx->pc = 0x47D01Cu;
    // 0x47d01c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x47D01Cu;
    SET_GPR_U32(ctx, 31, 0x47D024u);
    ctx->pc = 0x47D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D01Cu;
    // 0x47d020: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x47D01Cu, 0x47D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D024u;
label_47d024:
    // 0x47d024: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x47D024u;
    SET_GPR_U32(ctx, 31, 0x47D02Cu);
    ctx->pc = 0x47D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D024u;
    // 0x47d028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x47D024u, 0x47D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D02Cu;
label_47d02c:
    // 0x47d02c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x47D02Cu;
    SET_GPR_U32(ctx, 31, 0x47D034u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x47D02Cu, 0x47D034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D034u;
label_47d034:
    // 0x47d034: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x47d034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47d038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d03c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x47d03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d040: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x47d040u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x47d044: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x47d044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x47d048: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x47D048u;
    SET_GPR_U32(ctx, 31, 0x47D050u);
    ctx->pc = 0x47D04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D048u;
    // 0x47d04c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x47D048u, 0x47D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D050u;
label_47d050:
    // 0x47d050: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x47D050u;
    SET_GPR_U32(ctx, 31, 0x47D058u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x47D050u, 0x47D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D058u;
label_47d058:
    // 0x47d058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47d058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d05c: 0xc206010  jal         func_818040
    ctx->pc = 0x47D05Cu;
    SET_GPR_U32(ctx, 31, 0x47D064u);
    ctx->pc = 0x47D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D05Cu;
    // 0x47d060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x47D05Cu, 0x47D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D064u;
label_47d064:
    // 0x47d064: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x47D064u;
    SET_GPR_U32(ctx, 31, 0x47D06Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x47D064u, 0x47D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D06Cu;
label_47d06c:
    // 0x47d06c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x47D06Cu;
    SET_GPR_U32(ctx, 31, 0x47D074u);
    ctx->pc = 0x47D070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D06Cu;
    // 0x47d070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x47D06Cu, 0x47D074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D074u;
label_47d074:
    // 0x47d074: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x47D074u;
    SET_GPR_U32(ctx, 31, 0x47D07Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x47D074u, 0x47D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D07Cu;
label_47d07c:
    // 0x47d07c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x47D07Cu;
    SET_GPR_U32(ctx, 31, 0x47D084u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x47D07Cu, 0x47D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D084u;
label_47d084:
    // 0x47d084: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x47d084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x47d088: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47d088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47d08c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47d08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d090: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x47d090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x47d094: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x47d094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x47d098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d09c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47d09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47d0a0: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x47d0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x47d0a4: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x47D0A4u;
    SET_GPR_U32(ctx, 31, 0x47D0ACu);
    ctx->pc = 0x47D0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D0A4u;
    // 0x47d0a8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x47D0A4u, 0x47D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D0ACu;
label_47d0ac:
    // 0x47d0ac: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x47D0ACu;
    SET_GPR_U32(ctx, 31, 0x47D0B4u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x47D0ACu, 0x47D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D0B4u;
label_47d0b4:
    // 0x47d0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0b8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x47D0B8u;
    SET_GPR_U32(ctx, 31, 0x47D0C0u);
    ctx->pc = 0x47D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D0B8u;
    // 0x47d0bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x47D0B8u, 0x47D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D0C0u;
label_47d0c0:
    // 0x47d0c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47d0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47d0c4:
    // 0x47d0c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x47d0c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47d0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47d0cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47d0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47d0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x47D0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D0D0u;
        // 0x47d0d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D0D8u;
}
