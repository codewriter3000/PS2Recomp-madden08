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

// Function: sub_0025ABC0
// Address: 0x25abc0 - 0x25ac70
void sub_0025ABC0_0x25abc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025ABC0_0x25abc0");
#endif

    switch (ctx->pc) {
        case 0x25abe8u: goto label_25abe8;
        case 0x25abf4u: goto label_25abf4;
        case 0x25ac0cu: goto label_25ac0c;
        case 0x25ac40u: goto label_25ac40;
        case 0x25ac58u: goto label_25ac58;
        default: break;
    }

    ctx->pc = 0x25abc0u;

    // 0x25abc0: 0x27bdeff0  addiu       $sp, $sp, -0x1010
    ctx->pc = 0x25abc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963184));
    // 0x25abc4: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x25abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x25abc8: 0x7fb01000  sq          $s0, 0x1000($sp)
    ctx->pc = 0x25abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 16));
    // 0x25abcc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x25abccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x25abd0: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x25abd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x25abd4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x25abd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x25abd8: 0xafa20fe8  sw          $v0, 0xFE8($sp)
    ctx->pc = 0x25abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 2));
    // 0x25abdc: 0xafb00fe4  sw          $s0, 0xFE4($sp)
    ctx->pc = 0x25abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4068), GPR_U32(ctx, 16));
    // 0x25abe0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x25ABE0u;
    SET_GPR_U32(ctx, 31, 0x25ABE8u);
    ctx->pc = 0x25ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ABE0u;
    // 0x25abe4: 0xa7a00fe0  sh          $zero, 0xFE0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4064), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x25ABE0u, 0x25ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ABE8u;
label_25abe8:
    // 0x25abe8: 0x27a50fe4  addiu       $a1, $sp, 0xFE4
    ctx->pc = 0x25abe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4068));
    // 0x25abec: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x25ABECu;
    SET_GPR_U32(ctx, 31, 0x25ABF4u);
    ctx->pc = 0x25ABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ABECu;
    // 0x25abf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x25ABECu, 0x25ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ABF4u;
label_25abf4:
    // 0x25abf4: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x25abf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x25abf8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25abf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25abfc: 0x27a70fe8  addiu       $a3, $sp, 0xFE8
    ctx->pc = 0x25abfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4072));
    // 0x25ac00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ac00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac04: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x25AC04u;
    SET_GPR_U32(ctx, 31, 0x25AC0Cu);
    ctx->pc = 0x25AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC04u;
    // 0x25ac08: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x25AC04u, 0x25AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC0Cu;
label_25ac0c:
    // 0x25ac0c: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x25ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x25ac10: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x25ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25ac14: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x25ac14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x25ac18: 0x27a60fe0  addiu       $a2, $sp, 0xFE0
    ctx->pc = 0x25ac18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x25ac1c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x25ac20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ac20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac24: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x25ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x25ac28: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x25ac28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x25ac2c: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x25ac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x25ac30: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x25ac30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x25ac34: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x25ac34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x25ac38: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x25AC38u;
    SET_GPR_U32(ctx, 31, 0x25AC40u);
    ctx->pc = 0x25AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC38u;
    // 0x25ac3c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x25AC38u, 0x25AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC40u;
label_25ac40:
    // 0x25ac40: 0x8fa50fe4  lw          $a1, 0xFE4($sp)
    ctx->pc = 0x25ac40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x25ac44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ac44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac48: 0x97a70fe0  lhu         $a3, 0xFE0($sp)
    ctx->pc = 0x25ac48u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x25ac4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25ac4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac50: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x25AC50u;
    SET_GPR_U32(ctx, 31, 0x25AC58u);
    ctx->pc = 0x25AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC50u;
    // 0x25ac54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x25AC50u, 0x25AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC58u;
label_25ac58:
    // 0x25ac58: 0x8fa20fe4  lw          $v0, 0xFE4($sp)
    ctx->pc = 0x25ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x25ac5c: 0x7bb01000  lq          $s0, 0x1000($sp)
    ctx->pc = 0x25ac5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x25ac60: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x25ac60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x25ac64: 0x3e00008  jr          $ra
    ctx->pc = 0x25AC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC64u;
        // 0x25ac68: 0x27bd1010  addiu       $sp, $sp, 0x1010 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AC6Cu;
    // 0x25ac6c: 0x0  nop
    ctx->pc = 0x25ac6cu;
    // NOP
}
