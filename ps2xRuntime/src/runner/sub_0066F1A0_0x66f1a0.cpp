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

// Function: sub_0066F1A0
// Address: 0x66f1a0 - 0x66f290
void sub_0066F1A0_0x66f1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F1A0_0x66f1a0");
#endif

    switch (ctx->pc) {
        case 0x66f1d8u: goto label_66f1d8;
        case 0x66f208u: goto label_66f208;
        case 0x66f210u: goto label_66f210;
        case 0x66f21cu: goto label_66f21c;
        case 0x66f228u: goto label_66f228;
        case 0x66f230u: goto label_66f230;
        case 0x66f244u: goto label_66f244;
        case 0x66f258u: goto label_66f258;
        case 0x66f268u: goto label_66f268;
        default: break;
    }

    ctx->pc = 0x66f1a0u;

    // 0x66f1a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x66f1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x66f1a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66f1a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x66f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x66f1ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66f1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66f1b0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x66f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x66f1b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x66f1b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f1b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x66f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x66f1bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x66f1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x66f1c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x66f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x66f1c4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x66f1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x66f1c8: 0x12820027  beq         $s4, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x66F1C8u;
    {
        const bool branch_taken_0x66f1c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F1C8u;
        // 0x66f1cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f1c8) {
            ctx->pc = 0x66F268u;
            goto label_66f268;
        }
    }
    ctx->pc = 0x66F1D0u;
    // 0x66f1d0: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x66F1D0u;
    SET_GPR_U32(ctx, 31, 0x66F1D8u);
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x66F1D0u, 0x66F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F1D8u;
label_66f1d8:
    // 0x66f1d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f1d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f1dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x66f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66f1e0: 0x12420021  beq         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x66F1E0u;
    {
        const bool branch_taken_0x66f1e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F1E0u;
        // 0x66f1e4: 0x3c110087  lui         $s1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f1e0) {
            ctx->pc = 0x66F268u;
            goto label_66f268;
        }
    }
    ctx->pc = 0x66F1E8u;
    // 0x66f1e8: 0x1290c0  sll         $s2, $s2, 3
    ctx->pc = 0x66f1e8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x66f1ec: 0x2631a508  addiu       $s1, $s1, -0x5AF8
    ctx->pc = 0x66f1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944008));
    // 0x66f1f0: 0x8f85a4fc  lw          $a1, -0x5B04($gp)
    ctx->pc = 0x66f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943996)));
    // 0x66f1f4: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x66f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x66f1f8: 0x8f86a500  lw          $a2, -0x5B00($gp)
    ctx->pc = 0x66f1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944000)));
    // 0x66f1fc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x66f1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x66f200: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66F200u;
    SET_GPR_U32(ctx, 31, 0x66F208u);
    ctx->pc = 0x66F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F200u;
    // 0x66f204: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66F200u, 0x66F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F208u;
label_66f208:
    // 0x66f208: 0xc19bbaa  jal         func_66EEA8
    ctx->pc = 0x66F208u;
    SET_GPR_U32(ctx, 31, 0x66F210u);
    ctx->pc = 0x66F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F208u;
    // 0x66f20c: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EEA8u, 0x66F208u, 0x66F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F210u;
label_66f210:
    // 0x66f210: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x66f210u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f214: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x66F214u;
    SET_GPR_U32(ctx, 31, 0x66F21Cu);
    ctx->pc = 0x66F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F214u;
    // 0x66f218: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x66F214u, 0x66F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F21Cu;
label_66f21c:
    // 0x66f21c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x66f21cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f220: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F220u;
    SET_GPR_U32(ctx, 31, 0x66F228u);
    ctx->pc = 0x66F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F220u;
    // 0x66f224: 0x26106288  addiu       $s0, $s0, 0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F220u, 0x66F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F228u;
label_66f228:
    // 0x66f228: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F228u;
    SET_GPR_U32(ctx, 31, 0x66F230u);
    ctx->pc = 0x66F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F228u;
    // 0x66f22c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F228u, 0x66F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F230u;
label_66f230:
    // 0x66f230: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66f230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f234: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x66f234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66f238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f23c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66F23Cu;
    SET_GPR_U32(ctx, 31, 0x66F244u);
    ctx->pc = 0x66F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F23Cu;
    // 0x66f240: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66F23Cu, 0x66F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F244u;
label_66f244:
    // 0x66f244: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x66f244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x66f248: 0x16b40005  bne         $s5, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x66F248u;
    {
        const bool branch_taken_0x66f248 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        ctx->pc = 0x66F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F248u;
        // 0x66f24c: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f248) {
            ctx->pc = 0x66F260u;
            goto label_66f260;
        }
    }
    ctx->pc = 0x66F250u;
    // 0x66f250: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x66F250u;
    SET_GPR_U32(ctx, 31, 0x66F258u);
    ctx->pc = 0x66F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F250u;
    // 0x66f254: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x66F250u, 0x66F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F258u;
label_66f258:
    // 0x66f258: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x66F258u;
    {
        const bool branch_taken_0x66f258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F258u;
        // 0x66f25c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f258) {
            ctx->pc = 0x66F26Cu;
            goto label_66f26c;
        }
    }
    ctx->pc = 0x66F260u;
label_66f260:
    // 0x66f260: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x66F260u;
    SET_GPR_U32(ctx, 31, 0x66F268u);
    ctx->pc = 0x66F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F260u;
    // 0x66f264: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x66F260u, 0x66F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F268u;
label_66f268:
    // 0x66f268: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x66f268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_66f26c:
    // 0x66f26c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x66f26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66f270: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x66f270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66f274: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x66f274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f278: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x66f278u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f27c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x66f27cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f284: 0x3e00008  jr          $ra
    ctx->pc = 0x66F284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F284u;
        // 0x66f288: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F28Cu;
    // 0x66f28c: 0x0  nop
    ctx->pc = 0x66f28cu;
    // NOP
}
