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

// Function: sub_007C68F0
// Address: 0x7c68f0 - 0x7c6c70
void sub_007C68F0_0x7c68f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C68F0_0x7c68f0");
#endif

    switch (ctx->pc) {
        case 0x7c6940u: goto label_7c6940;
        case 0x7c6970u: goto label_7c6970;
        case 0x7c6980u: goto label_7c6980;
        case 0x7c699cu: goto label_7c699c;
        case 0x7c69b0u: goto label_7c69b0;
        case 0x7c6a0cu: goto label_7c6a0c;
        case 0x7c6a28u: goto label_7c6a28;
        case 0x7c6a80u: goto label_7c6a80;
        case 0x7c6b0cu: goto label_7c6b0c;
        case 0x7c6b38u: goto label_7c6b38;
        case 0x7c6bccu: goto label_7c6bcc;
        case 0x7c6c28u: goto label_7c6c28;
        default: break;
    }

    ctx->pc = 0x7c68f0u;

    // 0x7c68f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7c68f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7c68f4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7c68f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7c68f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7c68f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7c68fc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7c68fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6900: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7c6900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7c6904: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7c6904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7c6908: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7c6908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7c690c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7c690cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7c6910: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7c6910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7c6914: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7c6914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7c6918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c6918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7c691c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7c691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7c6920: 0x8ed70008  lw          $s7, 0x8($s6)
    ctx->pc = 0x7c6920u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x7c6924: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7c6924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7c6928: 0x8f841c74  lw          $a0, 0x1C74($gp)
    ctx->pc = 0x7c6928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c692c: 0x96d00014  lhu         $s0, 0x14($s6)
    ctx->pc = 0x7c692cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7c6930: 0x8ed1000c  lw          $s1, 0xC($s6)
    ctx->pc = 0x7c6930u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x7c6934: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C6934u;
    {
        const bool branch_taken_0x7c6934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6934u;
        // 0x7c6938: 0x8ed30010  lw          $s3, 0x10($s6) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6934) {
            ctx->pc = 0x7C6954u;
            goto label_7c6954;
        }
    }
    ctx->pc = 0x7C693Cu;
    // 0x7c693c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7c693cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7c6940:
    // 0x7c6940: 0x12e200b3  beq         $s7, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x7C6940u;
    {
        const bool branch_taken_0x7c6940 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6940u;
        // 0x7c6944: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6940) {
            ctx->pc = 0x7C6C10u;
            goto label_7c6c10;
        }
    }
    ctx->pc = 0x7C6948u;
    // 0x7c6948: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x7c6948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c694c: 0x5480fffc  bnel        $a0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7C694Cu;
    {
        const bool branch_taken_0x7c694c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c694c) {
            ctx->pc = 0x7C6950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C694Cu;
            // 0x7c6950: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6940;
        }
    }
    ctx->pc = 0x7C6954u;
label_7c6954:
    // 0x7c6954: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7c6954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7c6958: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c6958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c695c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C695Cu;
    {
        const bool branch_taken_0x7c695c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C695Cu;
        // 0x7c6960: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c695c) {
            ctx->pc = 0x7C6978u;
            goto label_7c6978;
        }
    }
    ctx->pc = 0x7C6964u;
    // 0x7c6964: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7c6964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6968: 0xc1f1f84  jal         func_7C7E10
    ctx->pc = 0x7C6968u;
    SET_GPR_U32(ctx, 31, 0x7C6970u);
    ctx->pc = 0x7C696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6968u;
    // 0x7c696c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E10u, 0x7C6968u, 0x7C6970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6970u;
label_7c6970:
    // 0x7c6970: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c6970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6974: 0x11980a  movz        $s3, $zero, $s1
    ctx->pc = 0x7c6974u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_7c6978:
    // 0x7c6978: 0xc1f13ea  jal         func_7C4FA8
    ctx->pc = 0x7C6978u;
    SET_GPR_U32(ctx, 31, 0x7C6980u);
    ctx->pc = 0x7C697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6978u;
    // 0x7c697c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6978u, 0x7C6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6980u;
label_7c6980:
    // 0x7c6980: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7c6980u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6984: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C6984u;
    {
        const bool branch_taken_0x7c6984 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6984u;
        // 0x7c6988: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6984) {
            ctx->pc = 0x7C69A8u;
            goto label_7c69a8;
        }
    }
    ctx->pc = 0x7C698Cu;
    // 0x7c698c: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x7c698cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7c6990: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c6990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6994: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7C6994u;
    SET_GPR_U32(ctx, 31, 0x7C699Cu);
    ctx->pc = 0x7C6998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6994u;
    // 0x7c6998: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7C6994u, 0x7C699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C699Cu;
label_7c699c:
    // 0x7c699c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c699cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c69a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7C69A0u;
    {
        const bool branch_taken_0x7c69a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C69A0u;
        // 0x7c69a4: 0x11980a  movz        $s3, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c69a0) {
            ctx->pc = 0x7C69E0u;
            goto label_7c69e0;
        }
    }
    ctx->pc = 0x7C69A8u;
label_7c69a8:
    // 0x7c69a8: 0x8f841c74  lw          $a0, 0x1C74($gp)
    ctx->pc = 0x7c69a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c69ac: 0x0  nop
    ctx->pc = 0x7c69acu;
    // NOP
label_7c69b0:
    // 0x7c69b0: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x7C69B0u;
    {
        const bool branch_taken_0x7c69b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C69B0u;
        // 0x7c69b4: 0x3222000f  andi        $v0, $s1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c69b0) {
            ctx->pc = 0x7C69E4u;
            goto label_7c69e4;
        }
    }
    ctx->pc = 0x7C69B8u;
    // 0x7c69b8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7c69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c69bc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7c69bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c69c0: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7C69C0u;
    {
        const bool branch_taken_0x7c69c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c69c0) {
            ctx->pc = 0x7C69C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C69C0u;
            // 0x7c69c4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C69B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c69b0;
        }
    }
    ctx->pc = 0x7C69C8u;
    // 0x7c69c8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7c69c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7c69cc: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x7c69ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x7c69d0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7c69d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7c69d4: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7C69D4u;
    {
        const bool branch_taken_0x7c69d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c69d4) {
            ctx->pc = 0x7C69D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C69D4u;
            // 0x7c69d8: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C69B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c69b0;
        }
    }
    ctx->pc = 0x7C69DCu;
    // 0x7c69dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7c69dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c69e0:
    // 0x7c69e0: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x7c69e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
label_7c69e4:
    // 0x7c69e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C69E4u;
    {
        const bool branch_taken_0x7c69e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C69E4u;
        // 0x7c69e8: 0x2e620100  sltiu       $v0, $s3, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c69e4) {
            ctx->pc = 0x7C69F4u;
            goto label_7c69f4;
        }
    }
    ctx->pc = 0x7C69ECu;
    // 0x7c69ec: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7C69ECu;
    {
        const bool branch_taken_0x7c69ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c69ec) {
            ctx->pc = 0x7C69F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C69ECu;
            // 0x7c69f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6A18u;
            goto label_7c6a18;
        }
    }
    ctx->pc = 0x7C69F4u;
label_7c69f4:
    // 0x7c69f4: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C69F4u;
    {
        const bool branch_taken_0x7c69f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C69F4u;
        // 0x7c69f8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c69f4) {
            ctx->pc = 0x7C6A10u;
            goto label_7c6a10;
        }
    }
    ctx->pc = 0x7C69FCu;
    // 0x7c69fc: 0x5220008e  beql        $s1, $zero, . + 4 + (0x8E << 2)
    ctx->pc = 0x7C69FCu;
    {
        const bool branch_taken_0x7c69fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c69fc) {
            ctx->pc = 0x7C6A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C69FCu;
            // 0x7c6a00: 0x34420009  ori         $v0, $v0, 0x9 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6C38u;
            goto label_7c6c38;
        }
    }
    ctx->pc = 0x7C6A04u;
    // 0x7c6a04: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C6A04u;
    SET_GPR_U32(ctx, 31, 0x7C6A0Cu);
    ctx->pc = 0x7C6A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6A04u;
    // 0x7c6a08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C6A04u, 0x7C6A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6A0Cu;
label_7c6a0c:
    // 0x7c6a0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7c6a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_7c6a10:
    // 0x7c6a10: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x7C6A10u;
    {
        const bool branch_taken_0x7c6a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6A10u;
        // 0x7c6a14: 0x34420009  ori         $v0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6a10) {
            ctx->pc = 0x7C6C38u;
            goto label_7c6c38;
        }
    }
    ctx->pc = 0x7C6A18u;
label_7c6a18:
    // 0x7c6a18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c6a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6a1c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7c6a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6a20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C6A20u;
    SET_GPR_U32(ctx, 31, 0x7C6A28u);
    ctx->pc = 0x7C6A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6A20u;
    // 0x7c6a24: 0x233a021  addu        $s4, $s1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C6A20u, 0x7C6A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6A28u;
label_7c6a28:
    // 0x7c6a28: 0x2692fff0  addiu       $s2, $s4, -0x10
    ctx->pc = 0x7c6a28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967280));
    // 0x7c6a2c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7c6a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7c6a30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7c6a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c6a34: 0xa685fff0  sh          $a1, -0x10($s4)
    ctx->pc = 0x7c6a34u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4294967280), (uint16_t)GPR_U32(ctx, 5));
    // 0x7c6a38: 0x2682fffc  addiu       $v0, $s4, -0x4
    ctx->pc = 0x7c6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
    // 0x7c6a3c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7c6a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x7c6a40: 0x2683fff8  addiu       $v1, $s4, -0x8
    ctx->pc = 0x7c6a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    // 0x7c6a44: 0xa2440002  sb          $a0, 0x2($s2)
    ctx->pc = 0x7c6a44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x7c6a48: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x7c6a48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c6a4c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x7c6a4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6a50: 0xae83fffc  sw          $v1, -0x4($s4)
    ctx->pc = 0x7c6a50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294967292), GPR_U32(ctx, 3));
    // 0x7c6a54: 0x2682ffec  addiu       $v0, $s4, -0x14
    ctx->pc = 0x7c6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967276));
    // 0x7c6a58: 0xa6450000  sh          $a1, 0x0($s2)
    ctx->pc = 0x7c6a58u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x7c6a5c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7c6a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x7c6a60: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x7c6a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7c6a64: 0xa25e0002  sb          $fp, 0x2($s2)
    ctx->pc = 0x7c6a64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x7c6a68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c6a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6a6c: 0xae83ffec  sw          $v1, -0x14($s4)
    ctx->pc = 0x7c6a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294967276), GPR_U32(ctx, 3));
    // 0x7c6a70: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x7c6a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7c6a74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c6a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6a78: 0xc1f154a  jal         func_7C5528
    ctx->pc = 0x7C6A78u;
    SET_GPR_U32(ctx, 31, 0x7C6A80u);
    ctx->pc = 0x7C6A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6A78u;
    // 0x7c6a7c: 0x240700f4  addiu       $a3, $zero, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5528u, 0x7C6A78u, 0x7C6A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6A80u;
label_7c6a80:
    // 0x7c6a80: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C6A80u;
    {
        const bool branch_taken_0x7c6a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6a80) {
            ctx->pc = 0x7C6A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6A80u;
            // 0x7c6a84: 0x86240000  lh          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6A94u;
            goto label_7c6a94;
        }
    }
    ctx->pc = 0x7C6A88u;
    // 0x7c6a88: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7c6a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7c6a8c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x7C6A8Cu;
    {
        const bool branch_taken_0x7c6a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6A8Cu;
        // 0x7c6a90: 0x34420006  ori         $v0, $v0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6a8c) {
            ctx->pc = 0x7C6C38u;
            goto label_7c6c38;
        }
    }
    ctx->pc = 0x7C6A94u;
label_7c6a94:
    // 0x7c6a94: 0x2603000f  addiu       $v1, $s0, 0xF
    ctx->pc = 0x7c6a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x7c6a98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7c6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7c6a9c: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x7c6a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
    // 0x7c6aa0: 0x2248021  addu        $s0, $s1, $a0
    ctx->pc = 0x7c6aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7c6aa4: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x7c6aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x7c6aa8: 0x2612fff4  addiu       $s2, $s0, -0xC
    ctx->pc = 0x7c6aa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x7c6aac: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7c6aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c6ab0: 0xa25e0002  sb          $fp, 0x2($s2)
    ctx->pc = 0x7c6ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x7c6ab4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7c6ab4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x7c6ab8: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x7c6ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x7c6abc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7c6abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6ac0: 0x97821c84  lhu         $v0, 0x1C84($gp)
    ctx->pc = 0x7c6ac0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 7300)));
    // 0x7c6ac4: 0x26040088  addiu       $a0, $s0, 0x88
    ctx->pc = 0x7c6ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x7c6ac8: 0xae170000  sw          $s7, 0x0($s0)
    ctx->pc = 0x7c6ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 23));
    // 0x7c6acc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x7c6accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x7c6ad0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x7c6ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x7c6ad4: 0xae140018  sw          $s4, 0x18($s0)
    ctx->pc = 0x7c6ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 20));
    // 0x7c6ad8: 0xae060078  sw          $a2, 0x78($s0)
    ctx->pc = 0x7c6ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 6));
    // 0x7c6adc: 0xa60200e4  sh          $v0, 0xE4($s0)
    ctx->pc = 0x7c6adcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 2));
    // 0x7c6ae0: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x7c6ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x7c6ae4: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x7c6ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
    // 0x7c6ae8: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x7c6ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x7c6aec: 0x93821c86  lbu         $v0, 0x1C86($gp)
    ctx->pc = 0x7c6aecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7302)));
    // 0x7c6af0: 0xa20200e6  sb          $v0, 0xE6($s0)
    ctx->pc = 0x7c6af0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 230), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c6af4: 0x93831c87  lbu         $v1, 0x1C87($gp)
    ctx->pc = 0x7c6af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7303)));
    // 0x7c6af8: 0xae130064  sw          $s3, 0x64($s0)
    ctx->pc = 0x7c6af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 19));
    // 0x7c6afc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7c6afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c6b00: 0xa20300e7  sb          $v1, 0xE7($s0)
    ctx->pc = 0x7c6b00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 231), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c6b04: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7C6B04u;
    SET_GPR_U32(ctx, 31, 0x7C6B0Cu);
    ctx->pc = 0x7C6B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6B04u;
    // 0x7c6b08: 0xa20600e8  sb          $a2, 0xE8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 232), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7C6B04u, 0x7C6B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6B0Cu;
label_7c6b0c:
    // 0x7c6b0c: 0x8603fff4  lh          $v1, -0xC($s0)
    ctx->pc = 0x7c6b0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967284)));
    // 0x7c6b10: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c6b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
    // 0x7c6b14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C6B14u;
    {
        const bool branch_taken_0x7c6b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6B14u;
        // 0x7c6b18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6b14) {
            ctx->pc = 0x7C6B24u;
            goto label_7c6b24;
        }
    }
    ctx->pc = 0x7C6B1Cu;
    // 0x7c6b1c: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c6b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
    // 0x7c6b20: 0x2428823  subu        $s1, $s2, $v0
    ctx->pc = 0x7c6b20u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c6b24:
    // 0x7c6b24: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x7C6B24u;
    {
        const bool branch_taken_0x7c6b24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6B24u;
        // 0x7c6b28: 0x2624004c  addiu       $a0, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6b24) {
            ctx->pc = 0x7C6BACu;
            goto label_7c6bac;
        }
    }
    ctx->pc = 0x7C6B2Cu;
    // 0x7c6b2c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x7c6b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x7c6b30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C6B30u;
    SET_GPR_U32(ctx, 31, 0x7C6B38u);
    ctx->pc = 0x7C6B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6B30u;
    // 0x7c6b34: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C6B30u, 0x7C6B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6B38u;
label_7c6b38:
    // 0x7c6b38: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7c6b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7c6b3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7c6b40: 0x246607b0  addiu       $a2, $v1, 0x7B0
    ctx->pc = 0x7c6b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1968));
    // 0x7c6b44: 0x68c70007  ldl         $a3, 0x7($a2)
    ctx->pc = 0x7c6b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7c6b48: 0x6cc70000  ldr         $a3, 0x0($a2)
    ctx->pc = 0x7c6b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7c6b4c: 0x84c40008  lh          $a0, 0x8($a2)
    ctx->pc = 0x7c6b4cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x9007B8u));
    // 0x7c6b50: 0x80c5000a  lb          $a1, 0xA($a2)
    ctx->pc = 0x7c6b50u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9007BAu));
    // 0x7c6b54: 0xb2270033  sdl         $a3, 0x33($s1)
    ctx->pc = 0x7c6b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c6b58: 0xb627002c  sdr         $a3, 0x2C($s1)
    ctx->pc = 0x7c6b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c6b5c: 0xa6240034  sh          $a0, 0x34($s1)
    ctx->pc = 0x7c6b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x7c6b60: 0xa2250036  sb          $a1, 0x36($s1)
    ctx->pc = 0x7c6b60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x7c6b64: 0x246607b0  addiu       $a2, $v1, 0x7B0
    ctx->pc = 0x7c6b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1968));
    // 0x7c6b68: 0x68c70007  ldl         $a3, 0x7($a2)
    ctx->pc = 0x7c6b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7c6b6c: 0x6cc70000  ldr         $a3, 0x0($a2)
    ctx->pc = 0x7c6b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7c6b70: 0x84c40008  lh          $a0, 0x8($a2)
    ctx->pc = 0x7c6b70u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x9007B8u));
    // 0x7c6b74: 0x80c5000a  lb          $a1, 0xA($a2)
    ctx->pc = 0x7c6b74u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9007BAu));
    // 0x7c6b78: 0xb2270043  sdl         $a3, 0x43($s1)
    ctx->pc = 0x7c6b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c6b7c: 0xb627003c  sdr         $a3, 0x3C($s1)
    ctx->pc = 0x7c6b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c6b80: 0xa6240044  sh          $a0, 0x44($s1)
    ctx->pc = 0x7c6b80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x7c6b84: 0xa2250046  sb          $a1, 0x46($s1)
    ctx->pc = 0x7c6b84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 5));
    // 0x7c6b88: 0x244507c0  addiu       $a1, $v0, 0x7C0
    ctx->pc = 0x7c6b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1984));
    // 0x7c6b8c: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x7c6b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7c6b90: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x7c6b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7c6b94: 0x84a30008  lh          $v1, 0x8($a1)
    ctx->pc = 0x7c6b94u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x9007C8u));
    // 0x7c6b98: 0x80a4000a  lb          $a0, 0xA($a1)
    ctx->pc = 0x7c6b98u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9007CAu));
    // 0x7c6b9c: 0xb2270013  sdl         $a3, 0x13($s1)
    ctx->pc = 0x7c6b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c6ba0: 0xb627000c  sdr         $a3, 0xC($s1)
    ctx->pc = 0x7c6ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c6ba4: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x7c6ba4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x7c6ba8: 0xa2240016  sb          $a0, 0x16($s1)
    ctx->pc = 0x7c6ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 4));
label_7c6bac:
    // 0x7c6bac: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x7c6bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7c6bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c6bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6bb4: 0x84a20004  lh          $v0, 0x4($a1)
    ctx->pc = 0x7c6bb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7c6bb8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7c6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7c6bbc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7c6bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7c6bc0: 0x24b2fff4  addiu       $s2, $a1, -0xC
    ctx->pc = 0x7c6bc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
    // 0x7c6bc4: 0xc1f1478  jal         func_7C51E0
    ctx->pc = 0x7C6BC4u;
    SET_GPR_U32(ctx, 31, 0x7C6BCCu);
    ctx->pc = 0x7C6BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6BC4u;
    // 0x7c6bc8: 0xae500004  sw          $s0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C51E0u, 0x7C6BC4u, 0x7C6BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6BCCu;
label_7c6bcc:
    // 0x7c6bcc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x7c6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7c6bd0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7c6bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7c6bd4: 0x8f841c74  lw          $a0, 0x1C74($gp)
    ctx->pc = 0x7c6bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c6bd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c6bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c6bdc: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x7c6bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x7c6be0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7c6be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7c6be4: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x7c6be4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7c6be8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c6be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c6bec: 0xac50fffc  sw          $s0, -0x4($v0)
    ctx->pc = 0x7c6becu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 16));
    // 0x7c6bf0: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x7c6bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x7c6bf4: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C6BF4u;
    {
        const bool branch_taken_0x7c6bf4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6BF4u;
        // 0x7c6bf8: 0xaf901c74  sw          $s0, 0x1C74($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7284), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6bf4) {
            ctx->pc = 0x7C6C18u;
            goto label_7c6c18;
        }
    }
    ctx->pc = 0x7C6BFCu;
    // 0x7c6bfc: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x7c6bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x7c6c00: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7c6c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x7c6c04: 0xaeb00010  sw          $s0, 0x10($s5)
    ctx->pc = 0x7c6c04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 16));
    // 0x7c6c08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C6C08u;
    {
        const bool branch_taken_0x7c6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6C08u;
        // 0x7c6c0c: 0xae15000c  sw          $s5, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6c08) {
            ctx->pc = 0x7C6C20u;
            goto label_7c6c20;
        }
    }
    ctx->pc = 0x7C6C10u;
label_7c6c10:
    // 0x7c6c10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7C6C10u;
    {
        const bool branch_taken_0x7c6c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6C10u;
        // 0x7c6c14: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6c10) {
            ctx->pc = 0x7C6C38u;
            goto label_7c6c38;
        }
    }
    ctx->pc = 0x7C6C18u;
label_7c6c18:
    // 0x7c6c18: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7c6c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7c6c1c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7c6c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_7c6c20:
    // 0x7c6c20: 0xc1f142a  jal         func_7C50A8
    ctx->pc = 0x7C6C20u;
    SET_GPR_U32(ctx, 31, 0x7C6C28u);
    ctx->pc = 0x7C50A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C50A8u, 0x7C6C20u, 0x7C6C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6C28u;
label_7c6c28:
    // 0x7c6c28: 0x8f821c78  lw          $v0, 0x1C78($gp)
    ctx->pc = 0x7c6c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7288)));
    // 0x7c6c2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C6C2Cu;
    {
        const bool branch_taken_0x7c6c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6c2c) {
            ctx->pc = 0x7C6C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6C2Cu;
            // 0x7c6c30: 0xaf901c78  sw          $s0, 0x1C78($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7288), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6C34u;
            goto label_7c6c34;
        }
    }
    ctx->pc = 0x7C6C34u;
label_7c6c34:
    // 0x7c6c34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c6c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c6c38:
    // 0x7c6c38: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7c6c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7c6c3c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7c6c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7c6c40: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7c6c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7c6c44: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7c6c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c6c48: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7c6c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c6c4c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7c6c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c6c50: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7c6c50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c6c54: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7c6c54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c6c58: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7c6c58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c6c5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c6c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c6c60: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6C60u;
        // 0x7c6c64: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6C68u;
    // 0x7c6c68: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7c6c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7c6c6c: 0x0  nop
    ctx->pc = 0x7c6c6cu;
    // NOP
}
