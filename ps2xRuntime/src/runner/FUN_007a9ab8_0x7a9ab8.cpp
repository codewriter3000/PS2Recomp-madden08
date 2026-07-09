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

// Function: FUN_007a9ab8
// Address: 0x7a9ab8 - 0x7a9b28
void FUN_007a9ab8_0x7a9ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9ab8_0x7a9ab8");
#endif

    switch (ctx->pc) {
        case 0x7a9afcu: goto label_7a9afc;
        case 0x7a9b0cu: goto label_7a9b0c;
        default: break;
    }

    ctx->pc = 0x7a9ab8u;

    // 0x7a9ab8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7a9ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7a9abc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a9abcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a9ac0: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x7a9ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a9ac4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a9ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a9ac8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a9ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a9acc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a9accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ad0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a9ad4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7a9ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7a9ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a9adc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7a9adcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ae0: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x7a9ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a9ae4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x7a9ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ae8: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7a9ae8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7a9aec: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x7a9aecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9af0: 0x96250004  lhu         $a1, 0x4($s1)
    ctx->pc = 0x7a9af0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a9af4: 0xc1ea61e  jal         func_7A9878
    ctx->pc = 0x7A9AF4u;
    SET_GPR_U32(ctx, 31, 0x7A9AFCu);
    ctx->pc = 0x7A9AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9AF4u;
    // 0x7a9af8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9878u, 0x7A9AF4u, 0x7A9AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9AFCu;
label_7a9afc:
    // 0x7a9afc: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x7a9afcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a9b00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a9b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b04: 0xc1e96e4  jal         func_7A5B90
    ctx->pc = 0x7A9B04u;
    SET_GPR_U32(ctx, 31, 0x7A9B0Cu);
    ctx->pc = 0x7A9B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9B04u;
    // 0x7a9b08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B90u, 0x7A9B04u, 0x7A9B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9B0Cu;
label_7a9b0c:
    // 0x7a9b0c: 0xa6200006  sh          $zero, 0x6($s1)
    ctx->pc = 0x7a9b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a9b10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a9b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a9b14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a9b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a9b18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a9b18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9b20: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9B20u;
        // 0x7a9b24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9B28u;
}
