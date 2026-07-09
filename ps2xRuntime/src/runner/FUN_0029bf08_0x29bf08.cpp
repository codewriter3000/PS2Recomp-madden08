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

// Function: FUN_0029bf08
// Address: 0x29bf08 - 0x29c038
void FUN_0029bf08_0x29bf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029bf08_0x29bf08");
#endif

    switch (ctx->pc) {
        case 0x29bf40u: goto label_29bf40;
        case 0x29bf70u: goto label_29bf70;
        case 0x29bf98u: goto label_29bf98;
        case 0x29bfb8u: goto label_29bfb8;
        default: break;
    }

    ctx->pc = 0x29bf08u;

    // 0x29bf08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29bf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x29bf0c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x29bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x29bf10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x29bf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x29bf14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x29bf18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29bf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29bf1c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x29bf1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x29bf20: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x29bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x29bf24: 0x26301fc8  addiu       $s0, $s1, 0x1FC8
    ctx->pc = 0x29bf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8136));
    // 0x29bf28: 0xa380fd2c  sb          $zero, -0x2D4($gp)
    ctx->pc = 0x29bf28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966572), (uint8_t)GPR_U32(ctx, 0));
    // 0x29bf2c: 0x8e221fc8  lw          $v0, 0x1FC8($s1)
    ctx->pc = 0x29bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x941FC8u));
    // 0x29bf30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29BF30u;
    {
        const bool branch_taken_0x29bf30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF30u;
        // 0x29bf34: 0xaf8057a0  sw          $zero, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bf30) {
            ctx->pc = 0x29BF40u;
            goto label_29bf40;
        }
    }
    ctx->pc = 0x29BF38u;
    // 0x29bf38: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29BF38u;
    SET_GPR_U32(ctx, 31, 0x29BF40u);
    ctx->pc = 0x29BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BF38u;
    // 0x29bf3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29BF38u, 0x29BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BF40u;
label_29bf40:
    // 0x29bf40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29bf44: 0xae201fc8  sw          $zero, 0x1FC8($s1)
    ctx->pc = 0x29bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8136), GPR_U32(ctx, 0));
    // 0x29bf48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29bf48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29bf4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29bf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29bf50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29bf50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bf54: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x29bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x29bf58: 0x24a5ad58  addiu       $a1, $a1, -0x52A8
    ctx->pc = 0x29bf58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946136));
    // 0x29bf5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29bf5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bf60: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x29bf60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29bf64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29bf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bf68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29BF68u;
    SET_GPR_U32(ctx, 31, 0x29BF70u);
    ctx->pc = 0x29BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BF68u;
    // 0x29bf6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29BF68u, 0x29BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BF70u;
label_29bf70:
    // 0x29bf70: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29bf70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29bf74: 0x240b090c  addiu       $t3, $zero, 0x90C
    ctx->pc = 0x29bf74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29bf78: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x29bf78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29bf7c: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x29bf7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x29bf80: 0xaf82fd1c  sw          $v0, -0x2E4($gp)
    ctx->pc = 0x29bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966556), GPR_U32(ctx, 2));
    // 0x29bf84: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x29bf84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
    // 0x29bf88: 0x240e090c  addiu       $t6, $zero, 0x90C
    ctx->pc = 0x29bf88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29bf8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29bf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bf90: 0xeb4818  mult        $t1, $a3, $t3
    ctx->pc = 0x29bf90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x29bf94: 0x0  nop
    ctx->pc = 0x29bf94u;
    // NOP
label_29bf98:
    // 0x29bf98: 0xee5018  mult        $t2, $a3, $t6
    ctx->pc = 0x29bf98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x29bf9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29bf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29bfa0: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bfa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29bfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bfa8: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x29bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x29bfac: 0x246200d0  addiu       $v0, $v1, 0xD0
    ctx->pc = 0x29bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x29bfb0: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x29bfb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x29bfb4: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x29bfb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_29bfb8:
    // 0x29bfb8: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x29BFB8u;
    {
        const bool branch_taken_0x29bfb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29bfb8) {
            ctx->pc = 0x29BFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BFB8u;
            // 0x29bfbc: 0xad4c0000  sw          $t4, 0x0($t2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BFC4u;
            goto label_29bfc4;
        }
    }
    ctx->pc = 0x29BFC0u;
    // 0x29bfc0: 0xad2d00d0  sw          $t5, 0xD0($t1)
    ctx->pc = 0x29bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 208), GPR_U32(ctx, 13));
label_29bfc4:
    // 0x29bfc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x29bfc8: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x29bfc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x29bfcc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x29BFCCu;
    {
        const bool branch_taken_0x29bfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFCCu;
        // 0x29bfd0: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bfcc) {
            ctx->pc = 0x29BFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bfb8;
        }
    }
    ctx->pc = 0x29BFD4u;
    // 0x29bfd4: 0xeb2018  mult        $a0, $a3, $t3
    ctx->pc = 0x29bfd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x29bfd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29bfdc: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bfe0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x29bfe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bfe4: 0x28e50100  slti        $a1, $a3, 0x100
    ctx->pc = 0x29bfe4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x29bfe8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x29bfec: 0xa0600908  sb          $zero, 0x908($v1)
    ctx->pc = 0x29bfecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2312), (uint8_t)GPR_U32(ctx, 0));
    // 0x29bff0: 0xac6000cc  sw          $zero, 0xCC($v1)
    ctx->pc = 0x29bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
    // 0x29bff4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29bff8: 0x8c422f08  lw          $v0, 0x2F08($v0)
    ctx->pc = 0x29bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bffc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29c000: 0x25e8d4a8  addiu       $t0, $t7, -0x2B58
    ctx->pc = 0x29c000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956200));
    // 0x29c004: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x29c004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x29c008: 0x81030004  lb          $v1, 0x4($t0)
    ctx->pc = 0x29c008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29c00c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x29c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x29c010: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x29c010u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x29c014: 0x54a0ffe0  bnel        $a1, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x29C014u;
    {
        const bool branch_taken_0x29c014 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c014) {
            ctx->pc = 0x29C018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C014u;
            // 0x29c018: 0xeb4818  mult        $t1, $a3, $t3 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bf98;
        }
    }
    ctx->pc = 0x29C01Cu;
    // 0x29c01c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x29c01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29c020: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29c020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29c024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29c024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c028: 0xaf80fd18  sw          $zero, -0x2E8($gp)
    ctx->pc = 0x29c028u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 0));
    // 0x29c02c: 0xaf80fd20  sw          $zero, -0x2E0($gp)
    ctx->pc = 0x29c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966560), GPR_U32(ctx, 0));
    // 0x29c030: 0x3e00008  jr          $ra
    ctx->pc = 0x29C030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C030u;
        // 0x29c034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C038u;
}
