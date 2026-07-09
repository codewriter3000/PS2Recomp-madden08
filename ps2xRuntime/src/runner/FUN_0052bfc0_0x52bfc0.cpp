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

// Function: FUN_0052bfc0
// Address: 0x52bfc0 - 0x52c098
void FUN_0052bfc0_0x52bfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052bfc0_0x52bfc0");
#endif

    switch (ctx->pc) {
        case 0x52bff0u: goto label_52bff0;
        case 0x52c014u: goto label_52c014;
        case 0x52c028u: goto label_52c028;
        case 0x52c030u: goto label_52c030;
        case 0x52c058u: goto label_52c058;
        case 0x52c070u: goto label_52c070;
        default: break;
    }

    ctx->pc = 0x52bfc0u;

    // 0x52bfc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x52bfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x52bfc4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x52bfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x52bfc8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x52bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x52bfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52bfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bfd0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x52bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x52bfd4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x52bfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x52bfd8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x52bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x52bfdc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x52bfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x52bfe0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x52bfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x52bfe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bfe8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52BFE8u;
    SET_GPR_U32(ctx, 31, 0x52BFF0u);
    ctx->pc = 0x52BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BFE8u;
    // 0x52bfec: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52BFE8u, 0x52BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BFF0u;
label_52bff0:
    // 0x52bff0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x52bff0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bff4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x52bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x52bff8: 0x8c84273c  lw          $a0, 0x273C($a0)
    ctx->pc = 0x52bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52bffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c000: 0x8e5600a8  lw          $s6, 0xA8($s2)
    ctx->pc = 0x52c000u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x52c004: 0x8e5400b0  lw          $s4, 0xB0($s2)
    ctx->pc = 0x52c004u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x52c008: 0x8e5500b4  lw          $s5, 0xB4($s2)
    ctx->pc = 0x52c008u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x52c00c: 0xc14aeb8  jal         func_52BAE0
    ctx->pc = 0x52C00Cu;
    SET_GPR_U32(ctx, 31, 0x52C014u);
    ctx->pc = 0x52C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C00Cu;
    // 0x52c010: 0x8e530094  lw          $s3, 0x94($s2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BAE0u, 0x52C00Cu, 0x52C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C014u;
label_52c014:
    // 0x52c014: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x52c014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x52c018: 0x8c84273c  lw          $a0, 0x273C($a0)
    ctx->pc = 0x52c018u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52c01c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x52c01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c020: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52C020u;
    SET_GPR_U32(ctx, 31, 0x52C028u);
    ctx->pc = 0x52C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C020u;
    // 0x52c024: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52C020u, 0x52C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C028u;
label_52c028:
    // 0x52c028: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52C028u;
    SET_GPR_U32(ctx, 31, 0x52C030u);
    ctx->pc = 0x52C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C028u;
    // 0x52c02c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52C028u, 0x52C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C030u;
label_52c030:
    // 0x52c030: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x52c030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x52c034: 0x8c84273c  lw          $a0, 0x273C($a0)
    ctx->pc = 0x52c034u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52c038: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x52c038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c03c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x52c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x52c040: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52C040u;
    {
        const bool branch_taken_0x52c040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x52c040) {
            ctx->pc = 0x52C044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C040u;
            // 0x52c044: 0xae330094  sw          $s3, 0x94($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C05Cu;
            goto label_52c05c;
        }
    }
    ctx->pc = 0x52C048u;
    // 0x52c048: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x52c048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x52c04c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52c04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c050: 0xc11b6a6  jal         func_46DA98
    ctx->pc = 0x52C050u;
    SET_GPR_U32(ctx, 31, 0x52C058u);
    ctx->pc = 0x52C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C050u;
    // 0x52c054: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DA98u, 0x52C050u, 0x52C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C058u;
label_52c058:
    // 0x52c058: 0xae330094  sw          $s3, 0x94($s1)
    ctx->pc = 0x52c058u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 19));
label_52c05c:
    // 0x52c05c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52c05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c060: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x52c060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c064: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x52c064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c068: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x52C068u;
    SET_GPR_U32(ctx, 31, 0x52C070u);
    ctx->pc = 0x52C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C068u;
    // 0x52c06c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x52C068u, 0x52C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C070u;
label_52c070:
    // 0x52c070: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x52c070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52c074: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x52c074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52c078: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x52c078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52c07c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x52c07cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52c080: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x52c080u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52c084: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x52c084u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52c088: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x52c088u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52c08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52c090: 0x3e00008  jr          $ra
    ctx->pc = 0x52C090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C090u;
        // 0x52c094: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C098u;
}
