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

// Function: FUN_004e0108
// Address: 0x4e0108 - 0x4e01f0
void FUN_004e0108_0x4e0108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e0108_0x4e0108");
#endif

    switch (ctx->pc) {
        case 0x4e0138u: goto label_4e0138;
        case 0x4e014cu: goto label_4e014c;
        case 0x4e0158u: goto label_4e0158;
        case 0x4e0170u: goto label_4e0170;
        case 0x4e0184u: goto label_4e0184;
        case 0x4e018cu: goto label_4e018c;
        case 0x4e0198u: goto label_4e0198;
        case 0x4e01acu: goto label_4e01ac;
        default: break;
    }

    ctx->pc = 0x4e0108u;

    // 0x4e0108: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4e0108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4e010c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4e010cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4e0110: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e0110u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0114: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4e0114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4e0118: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4e0118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4e011c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4e011cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4e0120: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4e0120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4e0124: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4e0124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4e0128: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4e0128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4e012c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e012cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e0130: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4E0130u;
    SET_GPR_U32(ctx, 31, 0x4E0138u);
    ctx->pc = 0x4E0134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0130u;
    // 0x4e0134: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4E0130u, 0x4E0138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0138u;
label_4e0138:
    // 0x4e0138: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4e0138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e013c: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x4E013Cu;
    {
        const bool branch_taken_0x4e013c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E013Cu;
        // 0x4e0140: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e013c) {
            ctx->pc = 0x4E01C8u;
            goto label_4e01c8;
        }
    }
    ctx->pc = 0x4E0144u;
    // 0x4e0144: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E0144u;
    SET_GPR_U32(ctx, 31, 0x4E014Cu);
    ctx->pc = 0x4E0148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0144u;
    // 0x4e0148: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E0144u, 0x4E014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E014Cu;
label_4e014c:
    // 0x4e014c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4e014cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0150: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4e0150u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e0154: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4e0154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4e0158:
    // 0x4e0158: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4e0158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4e015c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4e015cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e0160: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E0160u;
    {
        const bool branch_taken_0x4e0160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0160u;
        // 0x4e0164: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0160) {
            ctx->pc = 0x4E01B4u;
            goto label_4e01b4;
        }
    }
    ctx->pc = 0x4E0168u;
    // 0x4e0168: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E0168u;
    SET_GPR_U32(ctx, 31, 0x4E0170u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E0168u, 0x4E0170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0170u;
label_4e0170:
    // 0x4e0170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e0170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e0174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e0178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e017c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4E017Cu;
    SET_GPR_U32(ctx, 31, 0x4E0184u);
    ctx->pc = 0x4E0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E017Cu;
    // 0x4e0180: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4E017Cu, 0x4E0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0184u;
label_4e0184:
    // 0x4e0184: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E0184u;
    SET_GPR_U32(ctx, 31, 0x4E018Cu);
    ctx->pc = 0x4E0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0184u;
    // 0x4e0188: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E0184u, 0x4E018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E018Cu;
label_4e018c:
    // 0x4e018c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e018cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0190: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E0190u;
    SET_GPR_U32(ctx, 31, 0x4E0198u);
    ctx->pc = 0x4E0194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0190u;
    // 0x4e0194: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E0190u, 0x4E0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0198u;
label_4e0198:
    // 0x4e0198: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0198u;
    {
        const bool branch_taken_0x4e0198 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0198u;
        // 0x4e019c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0198) {
            ctx->pc = 0x4E01B4u;
            goto label_4e01b4;
        }
    }
    ctx->pc = 0x4E01A0u;
    // 0x4e01a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e01a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e01a4: 0xc132052  jal         func_4C8148
    ctx->pc = 0x4E01A4u;
    SET_GPR_U32(ctx, 31, 0x4E01ACu);
    ctx->pc = 0x4E01A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E01A4u;
    // 0x4e01a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8148u, 0x4E01A4u, 0x4E01ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E01ACu;
label_4e01ac:
    // 0x4e01ac: 0x2c2a00b  movn        $s4, $s6, $v0
    ctx->pc = 0x4e01acu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 22));
    // 0x4e01b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4e01b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4e01b4:
    // 0x4e01b4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4e01b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4e01b8: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4e01b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4e01bc: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4E01BCu;
    {
        const bool branch_taken_0x4e01bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E01C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E01BCu;
        // 0x4e01c0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e01bc) {
            ctx->pc = 0x4E0158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e0158;
        }
    }
    ctx->pc = 0x4E01C4u;
    // 0x4e01c4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4e01c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4e01c8:
    // 0x4e01c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4e01c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e01cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4e01ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e01d0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4e01d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e01d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4e01d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e01d8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4e01d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e01dc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4e01dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e01e0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4e01e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e01e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e01e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e01e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E01E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E01E8u;
        // 0x4e01ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E01E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E01F0u;
}
