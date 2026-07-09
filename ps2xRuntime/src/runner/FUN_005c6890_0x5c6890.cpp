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

// Function: FUN_005c6890
// Address: 0x5c6890 - 0x5c6950
void FUN_005c6890_0x5c6890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6890_0x5c6890");
#endif

    switch (ctx->pc) {
        case 0x5c68d0u: goto label_5c68d0;
        case 0x5c68d8u: goto label_5c68d8;
        case 0x5c6900u: goto label_5c6900;
        default: break;
    }

    ctx->pc = 0x5c6890u;

    // 0x5c6890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c6890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c6894: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c6894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c6898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c6898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c689c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c689cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c68a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c68a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c68a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c68a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c68a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c68a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c68ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c68acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c68b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c68b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c68b4: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x5c68b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c68b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c68b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c68bc: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5c68bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c68c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c68c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c68c4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x5c68c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c68c8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C68C8u;
    SET_GPR_U32(ctx, 31, 0x5C68D0u);
    ctx->pc = 0x5C68CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C68C8u;
    // 0x5c68cc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C68C8u, 0x5C68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C68D0u;
label_5c68d0:
    // 0x5c68d0: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c68d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c68d4: 0x0  nop
    ctx->pc = 0x5c68d4u;
    // NOP
label_5c68d8:
    // 0x5c68d8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x5c68d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5c68dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c68dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c68e0: 0x844500f0  lh          $a1, 0xF0($v0)
    ctx->pc = 0x5c68e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x5c68e4: 0x10b5000c  beq         $a1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x5C68E4u;
    {
        const bool branch_taken_0x5c68e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x5C68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C68E4u;
        // 0x5c68e8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c68e4) {
            ctx->pc = 0x5C6918u;
            goto label_5c6918;
        }
    }
    ctx->pc = 0x5C68ECu;
    // 0x5c68ec: 0x50b4000b  beql        $a1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C68ECu;
    {
        const bool branch_taken_0x5c68ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        if (branch_taken_0x5c68ec) {
            ctx->pc = 0x5C68F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C68ECu;
            // 0x5c68f0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C691Cu;
            goto label_5c691c;
        }
    }
    ctx->pc = 0x5C68F4u;
    // 0x5c68f4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c68f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c68f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C68F8u;
    SET_GPR_U32(ctx, 31, 0x5C6900u);
    ctx->pc = 0x5C68FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C68F8u;
    // 0x5c68fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C68F8u, 0x5C6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6900u;
label_5c6900:
    // 0x5c6900: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C6900u;
    {
        const bool branch_taken_0x5c6900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5C6904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6900u;
        // 0x5c6904: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6900) {
            ctx->pc = 0x5C6918u;
            goto label_5c6918;
        }
    }
    ctx->pc = 0x5C6908u;
    // 0x5c6908: 0x2131818  mult        $v1, $s0, $s3
    ctx->pc = 0x5c6908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5c690c: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c690cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6910: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C6910u;
    {
        const bool branch_taken_0x5c6910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6910u;
        // 0x5c6914: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6910) {
            ctx->pc = 0x5C6928u;
            goto label_5c6928;
        }
    }
    ctx->pc = 0x5C6918u;
label_5c6918:
    // 0x5c6918: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c6918u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c691c:
    // 0x5c691c: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x5c691cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c6920: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x5C6920u;
    {
        const bool branch_taken_0x5c6920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6920u;
        // 0x5c6924: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6920) {
            ctx->pc = 0x5C68D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c68d8;
        }
    }
    ctx->pc = 0x5C6928u;
label_5c6928:
    // 0x5c6928: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c6928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c692c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c692cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c6930: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c6930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6934: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c6934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c6938: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c6938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c693c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c693cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6940: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c6940u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c6948: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6948u;
        // 0x5c694c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6950u;
}
