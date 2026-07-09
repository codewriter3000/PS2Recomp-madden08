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

// Function: FUN_0065cfb0
// Address: 0x65cfb0 - 0x65d070
void FUN_0065cfb0_0x65cfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065cfb0_0x65cfb0");
#endif

    switch (ctx->pc) {
        case 0x65cff4u: goto label_65cff4;
        case 0x65d00cu: goto label_65d00c;
        case 0x65d018u: goto label_65d018;
        case 0x65d02cu: goto label_65d02c;
        case 0x65d040u: goto label_65d040;
        case 0x65d054u: goto label_65d054;
        default: break;
    }

    ctx->pc = 0x65cfb0u;

    // 0x65cfb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x65cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x65cfb4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cfb8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x65cfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x65cfbc: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65cfbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65cfc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x65cfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x65cfc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cfc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x65cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x65cfcc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65cfccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cfd0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65cfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x65cfd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65cfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cfd8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cfd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65cfdc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cfdcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65cfe0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cfe0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cfe4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65cfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65cfe8: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65cfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65cfec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CFECu;
    SET_GPR_U32(ctx, 31, 0x65CFF4u);
    ctx->pc = 0x65CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CFECu;
    // 0x65cff0: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CFECu, 0x65CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CFF4u;
label_65cff4:
    // 0x65cff4: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x65cff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x65cff8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x65CFF8u;
    {
        const bool branch_taken_0x65cff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CFF8u;
        // 0x65cffc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cff8) {
            ctx->pc = 0x65D034u;
            goto label_65d034;
        }
    }
    ctx->pc = 0x65D000u;
    // 0x65d000: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65d000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d004: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x65D004u;
    SET_GPR_U32(ctx, 31, 0x65D00Cu);
    ctx->pc = 0x65D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D004u;
    // 0x65d008: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x65D004u, 0x65D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D00Cu;
label_65d00c:
    // 0x65d00c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d010: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D010u;
    SET_GPR_U32(ctx, 31, 0x65D018u);
    ctx->pc = 0x65D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D010u;
    // 0x65d014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D010u, 0x65D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D018u;
label_65d018:
    // 0x65d018: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d01c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d020: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d020u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d024: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D024u;
    SET_GPR_U32(ctx, 31, 0x65D02Cu);
    ctx->pc = 0x65D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D024u;
    // 0x65d028: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D024u, 0x65D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D02Cu;
label_65d02c:
    // 0x65d02c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65D02Cu;
    {
        const bool branch_taken_0x65d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D02Cu;
        // 0x65d030: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d02c) {
            ctx->pc = 0x65D058u;
            goto label_65d058;
        }
    }
    ctx->pc = 0x65D034u;
label_65d034:
    // 0x65d034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d038: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D038u;
    SET_GPR_U32(ctx, 31, 0x65D040u);
    ctx->pc = 0x65D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D038u;
    // 0x65d03c: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D038u, 0x65D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D040u;
label_65d040:
    // 0x65d040: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d048: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d048u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d04c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D04Cu;
    SET_GPR_U32(ctx, 31, 0x65D054u);
    ctx->pc = 0x65D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D04Cu;
    // 0x65d050: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D04Cu, 0x65D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D054u;
label_65d054:
    // 0x65d054: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65d054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65d058:
    // 0x65d058: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x65d058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d05c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x65d05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65d060: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x65d060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65d064: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65d064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d068: 0x3e00008  jr          $ra
    ctx->pc = 0x65D068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D068u;
        // 0x65d06c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D070u;
}
