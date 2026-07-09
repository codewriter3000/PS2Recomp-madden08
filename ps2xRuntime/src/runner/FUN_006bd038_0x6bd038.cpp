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

// Function: FUN_006bd038
// Address: 0x6bd038 - 0x6bd0e8
void FUN_006bd038_0x6bd038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bd038_0x6bd038");
#endif

    switch (ctx->pc) {
        case 0x6bd058u: goto label_6bd058;
        case 0x6bd068u: goto label_6bd068;
        case 0x6bd090u: goto label_6bd090;
        case 0x6bd0a8u: goto label_6bd0a8;
        default: break;
    }

    ctx->pc = 0x6bd038u;

    // 0x6bd038: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6bd038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6bd03c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6bd03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6bd040: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6bd040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6bd044: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6bd044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6bd048: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6bd048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6bd04c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bd04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bd050: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BD050u;
    SET_GPR_U32(ctx, 31, 0x6BD058u);
    ctx->pc = 0x6BD054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD050u;
    // 0x6bd054: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BD050u, 0x6BD058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD058u;
label_6bd058:
    // 0x6bd058: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6BD058u;
    {
        const bool branch_taken_0x6bd058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD058u;
        // 0x6bd05c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd058) {
            ctx->pc = 0x6BD0C8u;
            goto label_6bd0c8;
        }
    }
    ctx->pc = 0x6BD060u;
    // 0x6bd060: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x6bd060u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x6bd064: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6bd064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6bd068:
    // 0x6bd068: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd06c: 0x244421b0  addiu       $a0, $v0, 0x21B0
    ctx->pc = 0x6bd06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8624));
    // 0x6bd070: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x6bd070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x6bd074: 0x906200a4  lbu         $v0, 0xA4($v1)
    ctx->pc = 0x6bd074u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x6bd078: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6bd078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6bd07c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6bd07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6bd080: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6BD080u;
    {
        const bool branch_taken_0x6bd080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD080u;
        // 0x6bd084: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd080) {
            ctx->pc = 0x6BD0B4u;
            goto label_6bd0b4;
        }
    }
    ctx->pc = 0x6BD088u;
    // 0x6bd088: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BD088u;
    SET_GPR_U32(ctx, 31, 0x6BD090u);
    ctx->pc = 0x6BD08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD088u;
    // 0x6bd08c: 0x26666f30  addiu       $a2, $s3, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BD088u, 0x6BD090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD090u;
label_6bd090:
    // 0x6bd090: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x6bd090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bd094: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x6bd094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bd098: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6bd098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd09c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bd09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd0a0: 0xc1af3c8  jal         func_6BCF20
    ctx->pc = 0x6BD0A0u;
    SET_GPR_U32(ctx, 31, 0x6BD0A8u);
    ctx->pc = 0x6BD0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD0A0u;
    // 0x6bd0a4: 0xb7a30000  sdr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCF20u, 0x6BD0A0u, 0x6BD0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD0A8u;
label_6bd0a8:
    // 0x6bd0a8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6bd0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6bd0ac: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6bd0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6bd0b0: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x6bd0b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_6bd0b4:
    // 0x6bd0b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6bd0b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6bd0b8: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6bd0b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bd0bc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x6BD0BCu;
    {
        const bool branch_taken_0x6bd0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD0BCu;
        // 0x6bd0c0: 0x2652002c  addiu       $s2, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd0bc) {
            ctx->pc = 0x6BD068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd068;
        }
    }
    ctx->pc = 0x6BD0C4u;
    // 0x6bd0c4: 0x11802b  sltu        $s0, $zero, $s1
    ctx->pc = 0x6bd0c4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_6bd0c8:
    // 0x6bd0c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6bd0c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd0cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6bd0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bd0d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6bd0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bd0d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6bd0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bd0d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6bd0d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bd0dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6bd0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bd0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD0E0u;
        // 0x6bd0e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD0E8u;
}
