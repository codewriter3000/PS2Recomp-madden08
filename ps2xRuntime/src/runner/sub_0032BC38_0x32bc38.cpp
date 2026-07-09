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

// Function: sub_0032BC38
// Address: 0x32bc38 - 0x32bd20
void sub_0032BC38_0x32bc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BC38_0x32bc38");
#endif

    switch (ctx->pc) {
        case 0x32bc70u: goto label_32bc70;
        case 0x32bc78u: goto label_32bc78;
        case 0x32bc8cu: goto label_32bc8c;
        case 0x32bca0u: goto label_32bca0;
        case 0x32bcb8u: goto label_32bcb8;
        case 0x32bcccu: goto label_32bccc;
        case 0x32bce0u: goto label_32bce0;
        case 0x32bcecu: goto label_32bcec;
        default: break;
    }

    ctx->pc = 0x32bc38u;

    // 0x32bc38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x32bc3c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x32bc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x32bc40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32bc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32bc44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x32bc48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32bc48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32bc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x32bc50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32bc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32bc54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x32bc54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc58: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x32bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x32bc5c: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x32bc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x32bc60: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x32bc60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x32bc64: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x32bc64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x32bc68: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x32BC68u;
    SET_GPR_U32(ctx, 31, 0x32BC70u);
    ctx->pc = 0x32BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC68u;
    // 0x32bc6c: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x32BC68u, 0x32BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC70u;
label_32bc70:
    // 0x32bc70: 0xc0cae7e  jal         func_32B9F8
    ctx->pc = 0x32BC70u;
    SET_GPR_U32(ctx, 31, 0x32BC78u);
    ctx->pc = 0x32B9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9F8u, 0x32BC70u, 0x32BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC78u;
label_32bc78:
    // 0x32bc78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32bc78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x32bc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc84: 0xc0cbc76  jal         func_32F1D8
    ctx->pc = 0x32BC84u;
    SET_GPR_U32(ctx, 31, 0x32BC8Cu);
    ctx->pc = 0x32BC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC84u;
    // 0x32bc88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F1D8u, 0x32BC84u, 0x32BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BC8Cu;
label_32bc8c:
    // 0x32bc8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32bc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc90: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x32bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x32bc94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bc98: 0xc0cbac4  jal         func_32EB10
    ctx->pc = 0x32BC98u;
    SET_GPR_U32(ctx, 31, 0x32BCA0u);
    ctx->pc = 0x32BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BC98u;
    // 0x32bc9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EB10u, 0x32BC98u, 0x32BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCA0u;
label_32bca0:
    // 0x32bca0: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x32bca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x32bca4: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x32BCA4u;
    {
        const bool branch_taken_0x32bca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BCA4u;
        // 0x32bca8: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bca4) {
            ctx->pc = 0x32BCF4u;
            goto label_32bcf4;
        }
    }
    ctx->pc = 0x32BCACu;
    // 0x32bcac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32bcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcb0: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BCB0u;
    SET_GPR_U32(ctx, 31, 0x32BCB8u);
    ctx->pc = 0x32BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCB0u;
    // 0x32bcb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BCB0u, 0x32BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCB8u;
label_32bcb8:
    // 0x32bcb8: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x32bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x32bcbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32bcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcc0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32bcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bcc4: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BCC4u;
    SET_GPR_U32(ctx, 31, 0x32BCCCu);
    ctx->pc = 0x32BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCC4u;
    // 0x32bcc8: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BCC4u, 0x32BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCCCu;
label_32bccc:
    // 0x32bccc: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x32bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x32bcd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32bcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bcd4: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x32bcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x32bcd8: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BCD8u;
    SET_GPR_U32(ctx, 31, 0x32BCE0u);
    ctx->pc = 0x32BCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCD8u;
    // 0x32bcdc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BCD8u, 0x32BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCE0u;
label_32bce0:
    // 0x32bce0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32bce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bce4: 0xc0cb03a  jal         func_32C0E8
    ctx->pc = 0x32BCE4u;
    SET_GPR_U32(ctx, 31, 0x32BCECu);
    ctx->pc = 0x32BCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BCE4u;
    // 0x32bce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C0E8u, 0x32BCE4u, 0x32BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BCECu;
label_32bcec:
    // 0x32bcec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x32BCECu;
    {
        const bool branch_taken_0x32bcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BCECu;
        // 0x32bcf0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bcec) {
            ctx->pc = 0x32BD04u;
            goto label_32bd04;
        }
    }
    ctx->pc = 0x32BCF4u;
label_32bcf4:
    // 0x32bcf4: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x32bcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x32bcf8: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x32bcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x32bcfc: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x32bcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x32bd00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x32bd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32bd04:
    // 0x32bd04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32bd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32bd08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32bd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32bd0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32bd0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32bd10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32bd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32bd14: 0x3e00008  jr          $ra
    ctx->pc = 0x32BD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BD14u;
        // 0x32bd18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BD1Cu;
    // 0x32bd1c: 0x0  nop
    ctx->pc = 0x32bd1cu;
    // NOP
}
