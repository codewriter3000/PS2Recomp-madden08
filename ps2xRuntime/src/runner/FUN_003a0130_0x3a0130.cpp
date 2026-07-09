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

// Function: FUN_003a0130
// Address: 0x3a0130 - 0x3a01f8
void FUN_003a0130_0x3a0130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0130_0x3a0130");
#endif

    switch (ctx->pc) {
        case 0x3a0150u: goto label_3a0150;
        case 0x3a0164u: goto label_3a0164;
        case 0x3a0174u: goto label_3a0174;
        case 0x3a0184u: goto label_3a0184;
        case 0x3a0198u: goto label_3a0198;
        case 0x3a01a4u: goto label_3a01a4;
        case 0x3a01bcu: goto label_3a01bc;
        case 0x3a01c4u: goto label_3a01c4;
        case 0x3a01dcu: goto label_3a01dc;
        default: break;
    }

    ctx->pc = 0x3a0130u;

    // 0x3a0130: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a0130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3a0134: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0138: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3a013c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a013cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3a0140: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0140u;
    {
        const bool branch_taken_0x3a0140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0140u;
        // 0x3a0144: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0140) {
            ctx->pc = 0x3A0158u;
            goto label_3a0158;
        }
    }
    ctx->pc = 0x3A0148u;
    // 0x3a0148: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0148u;
    SET_GPR_U32(ctx, 31, 0x3A0150u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0148u, 0x3A0150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0150u;
label_3a0150:
    // 0x3a0150: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3A0150u;
    {
        const bool branch_taken_0x3a0150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0150u;
        // 0x3a0154: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0150) {
            ctx->pc = 0x3A01E8u;
            goto label_3a01e8;
        }
    }
    ctx->pc = 0x3A0158u;
label_3a0158:
    // 0x3a0158: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a0158u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a015c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A015Cu;
    SET_GPR_U32(ctx, 31, 0x3A0164u);
    ctx->pc = 0x3A0160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A015Cu;
    // 0x3a0160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A015Cu, 0x3A0164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0164u;
label_3a0164:
    // 0x3a0164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0168: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a016c: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A016Cu;
    SET_GPR_U32(ctx, 31, 0x3A0174u);
    ctx->pc = 0x3A0170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A016Cu;
    // 0x3a0170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A016Cu, 0x3A0174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0174u;
label_3a0174:
    // 0x3a0174: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a0174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a0178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a017c: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x3A017Cu;
    SET_GPR_U32(ctx, 31, 0x3A0184u);
    ctx->pc = 0x3A0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A017Cu;
    // 0x3a0180: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x3A017Cu, 0x3A0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0184u;
label_3a0184:
    // 0x3a0184: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3A0184u;
    {
        const bool branch_taken_0x3a0184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0184u;
        // 0x3a0188: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0184) {
            ctx->pc = 0x3A01D0u;
            goto label_3a01d0;
        }
    }
    ctx->pc = 0x3A018Cu;
    // 0x3a018c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a018cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a0190: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3A0190u;
    SET_GPR_U32(ctx, 31, 0x3A0198u);
    ctx->pc = 0x3A0194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0190u;
    // 0x3a0194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A0190u, 0x3A0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0198u;
label_3a0198:
    // 0x3a0198: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a019c: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A019Cu;
    SET_GPR_U32(ctx, 31, 0x3A01A4u);
    ctx->pc = 0x3A01A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A019Cu;
    // 0x3a01a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A019Cu, 0x3A01A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01A4u;
label_3a01a4:
    // 0x3a01a4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a01a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a01a8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a01a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a01ac: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3a01acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3a01b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a01b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a01b4: 0xc0e3704  jal         func_38DC10
    ctx->pc = 0x3A01B4u;
    SET_GPR_U32(ctx, 31, 0x3A01BCu);
    ctx->pc = 0x3A01B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A01B4u;
    // 0x3a01b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DC10u, 0x3A01B4u, 0x3A01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01BCu;
label_3a01bc:
    // 0x3a01bc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A01BCu;
    SET_GPR_U32(ctx, 31, 0x3A01C4u);
    ctx->pc = 0x3A01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A01BCu;
    // 0x3a01c0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A01BCu, 0x3A01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01C4u;
label_3a01c4:
    // 0x3a01c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a01c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a01c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A01C8u;
    {
        const bool branch_taken_0x3a01c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01C8u;
        // 0x3a01cc: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a01c8) {
            ctx->pc = 0x3A01E0u;
            goto label_3a01e0;
        }
    }
    ctx->pc = 0x3A01D0u;
label_3a01d0:
    // 0x3a01d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a01d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a01d4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A01D4u;
    SET_GPR_U32(ctx, 31, 0x3A01DCu);
    ctx->pc = 0x3A01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A01D4u;
    // 0x3a01d8: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A01D4u, 0x3A01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01DCu;
label_3a01dc:
    // 0x3a01dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a01dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a01e0:
    // 0x3a01e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a01e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a01e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a01e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a01e8:
    // 0x3a01e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a01e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a01ec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a01ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a01f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A01F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01F0u;
        // 0x3a01f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A01F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A01F8u;
}
