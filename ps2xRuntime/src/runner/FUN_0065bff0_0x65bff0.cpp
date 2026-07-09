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

// Function: FUN_0065bff0
// Address: 0x65bff0 - 0x65c0bc
void FUN_0065bff0_0x65bff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065bff0_0x65bff0");
#endif

    switch (ctx->pc) {
        case 0x65c038u: goto label_65c038;
        case 0x65c050u: goto label_65c050;
        case 0x65c068u: goto label_65c068;
        case 0x65c07cu: goto label_65c07c;
        case 0x65c08cu: goto label_65c08c;
        case 0x65c0a0u: goto label_65c0a0;
        default: break;
    }

    ctx->pc = 0x65bff0u;

    // 0x65bff0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x65bff4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65bff8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x65bffc: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x65c000: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x65c004: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c008: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x65c00c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c010: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65c014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c018: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c01c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c01cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c020: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c020u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c024: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65c024u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c028: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65c028u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c02c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65c02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65c030: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C030u;
    SET_GPR_U32(ctx, 31, 0x65C038u);
    ctx->pc = 0x65C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C030u;
    // 0x65c034: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C030u, 0x65C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C038u;
label_65c038:
    // 0x65c038: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c03c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c03cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c040: 0x24a5bb88  addiu       $a1, $a1, -0x4478
    ctx->pc = 0x65c040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949768));
    // 0x65c044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C048u;
    SET_GPR_U32(ctx, 31, 0x65C050u);
    ctx->pc = 0x65C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C048u;
    // 0x65c04c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C048u, 0x65C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C050u;
label_65c050:
    // 0x65c050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c054: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x65C054u;
    {
        const bool branch_taken_0x65c054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C054u;
        // 0x65c058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c054) {
            ctx->pc = 0x65C084u;
            goto label_65c084;
        }
    }
    ctx->pc = 0x65C05Cu;
    // 0x65c05c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c060: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C060u;
    SET_GPR_U32(ctx, 31, 0x65C068u);
    ctx->pc = 0x65C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C060u;
    // 0x65c064: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C060u, 0x65C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C068u;
label_65c068:
    // 0x65c068: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c06c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c070: 0x24a57830  addiu       $a1, $a1, 0x7830
    ctx->pc = 0x65c070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30768));
    // 0x65c074: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C074u;
    SET_GPR_U32(ctx, 31, 0x65C07Cu);
    ctx->pc = 0x65C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C074u;
    // 0x65c078: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C074u, 0x65C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C07Cu;
label_65c07c:
    // 0x65c07c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65C07Cu;
    {
        const bool branch_taken_0x65c07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C07Cu;
        // 0x65c080: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c07c) {
            ctx->pc = 0x65C0A4u;
            goto label_65c0a4;
        }
    }
    ctx->pc = 0x65C084u;
label_65c084:
    // 0x65c084: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C084u;
    SET_GPR_U32(ctx, 31, 0x65C08Cu);
    ctx->pc = 0x65C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C084u;
    // 0x65c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C084u, 0x65C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C08Cu;
label_65c08c:
    // 0x65c08c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c094: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c094u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c098: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C098u;
    SET_GPR_U32(ctx, 31, 0x65C0A0u);
    ctx->pc = 0x65C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C098u;
    // 0x65c09c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C098u, 0x65C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C0A0u;
label_65c0a0:
    // 0x65c0a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c0a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c0a4:
    // 0x65c0a4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c0a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c0ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c0acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65c0b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65c0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x65C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C0B4u;
        // 0x65c0b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C0BCu;
}
