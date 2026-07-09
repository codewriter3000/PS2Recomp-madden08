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

// Function: FUN_0022bfc8
// Address: 0x22bfc8 - 0x22c068
void FUN_0022bfc8_0x22bfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022bfc8_0x22bfc8");
#endif

    switch (ctx->pc) {
        case 0x22bfd8u: goto label_22bfd8;
        case 0x22bfe0u: goto label_22bfe0;
        case 0x22c01cu: goto label_22c01c;
        case 0x22c030u: goto label_22c030;
        case 0x22c038u: goto label_22c038;
        case 0x22c050u: goto label_22c050;
        case 0x22c058u: goto label_22c058;
        default: break;
    }

    ctx->pc = 0x22bfc8u;

    // 0x22bfc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22bfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22bfcc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22bfccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22bfd0: 0xc08afa4  jal         func_22BE90
    ctx->pc = 0x22BFD0u;
    SET_GPR_U32(ctx, 31, 0x22BFD8u);
    ctx->pc = 0x22BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE90u, 0x22BFD0u, 0x22BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFD8u;
label_22bfd8:
    // 0x22bfd8: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x22BFD8u;
    SET_GPR_U32(ctx, 31, 0x22BFE0u);
    ctx->pc = 0x22BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BFD8u;
    // 0x22bfdc: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x22BFD8u, 0x22BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFE0u;
label_22bfe0:
    // 0x22bfe0: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x22bfe0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22bfe4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x22bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x22bfe8: 0x24634718  addiu       $v1, $v1, 0x4718
    ctx->pc = 0x22bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18200));
    // 0x22bfec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x22bfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x22bff0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x22bff0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88471Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88471Cu, _value); } while (0);
    // 0x22bff4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22bff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22bff8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x22bff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bffc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22bffcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22c000: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x22c000u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22c004: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x22c004u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x22c008: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x22c008u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22c00c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x22c00cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22c010: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x22c010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x22c014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C014u;
    SET_GPR_U32(ctx, 31, 0x22C01Cu);
    ctx->pc = 0x22C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C014u;
    // 0x22c018: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C014u, 0x22C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C01Cu;
label_22c01c:
    // 0x22c01c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x22c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22c020: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x22c020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x22c024: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x22c024u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22c028: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x22C028u;
    SET_GPR_U32(ctx, 31, 0x22C030u);
    ctx->pc = 0x22C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C028u;
    // 0x22c02c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x22C028u, 0x22C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C030u;
label_22c030:
    // 0x22c030: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x22C030u;
    SET_GPR_U32(ctx, 31, 0x22C038u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x22C030u, 0x22C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C038u;
label_22c038:
    // 0x22c038: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x22c038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22c03c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22c03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c040: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x22c040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22c044: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22c044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c048: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x22C048u;
    SET_GPR_U32(ctx, 31, 0x22C050u);
    ctx->pc = 0x22C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C048u;
    // 0x22c04c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x22C048u, 0x22C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C050u;
label_22c050:
    // 0x22c050: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x22C050u;
    SET_GPR_U32(ctx, 31, 0x22C058u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x22C050u, 0x22C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C058u;
label_22c058:
    // 0x22c058: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x22c058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c05c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c060: 0x3e00008  jr          $ra
    ctx->pc = 0x22C060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C060u;
        // 0x22c064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C068u;
}
