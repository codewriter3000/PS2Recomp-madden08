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

// Function: FUN_008049c0
// Address: 0x8049c0 - 0x804a50
void FUN_008049c0_0x8049c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008049c0_0x8049c0");
#endif

    switch (ctx->pc) {
        case 0x8049f8u: goto label_8049f8;
        case 0x804a0cu: goto label_804a0c;
        case 0x804a34u: goto label_804a34;
        default: break;
    }

    ctx->pc = 0x8049c0u;

    // 0x8049c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8049c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8049c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8049c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8049c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8049c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8049cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8049ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8049d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8049d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8049d4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8049d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x8049d8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x8049d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8049dc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x8049dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x8049e0: 0xa6200014  sh          $zero, 0x14($s1)
    ctx->pc = 0x8049e0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x8049e4: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x8049e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8049e8: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x8049E8u;
    {
        const bool branch_taken_0x8049e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8049e8) {
            ctx->pc = 0x8049ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8049E8u;
            // 0x8049ec: 0x96220016  lhu         $v0, 0x16($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804A20u;
            goto label_804a20;
        }
    }
    ctx->pc = 0x8049F0u;
    // 0x8049f0: 0x96220018  lhu         $v0, 0x18($s1)
    ctx->pc = 0x8049f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x8049f4: 0x0  nop
    ctx->pc = 0x8049f4u;
    // NOP
label_8049f8:
    // 0x8049f8: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x8049f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8049fc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x8049fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x804a00: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x804a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x804a04: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x804A04u;
    SET_GPR_U32(ctx, 31, 0x804A0Cu);
    ctx->pc = 0x804A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804A04u;
    // 0x804a08: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x804A04u, 0x804A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804A0Cu;
label_804a0c:
    // 0x804a0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x804a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804a10: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x804a10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x804a14: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x804A14u;
    {
        const bool branch_taken_0x804a14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x804a14) {
            ctx->pc = 0x804A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804A14u;
            // 0x804a18: 0x96220018  lhu         $v0, 0x18($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8049F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8049f8;
        }
    }
    ctx->pc = 0x804A1Cu;
    // 0x804a1c: 0x96220016  lhu         $v0, 0x16($s1)
    ctx->pc = 0x804a1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
label_804a20:
    // 0x804a20: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x804a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x804a24: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x804a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x804a28: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x804a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x804a2c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x804A2Cu;
    SET_GPR_U32(ctx, 31, 0x804A34u);
    ctx->pc = 0x804A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804A2Cu;
    // 0x804a30: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x804A2Cu, 0x804A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804A34u;
label_804a34:
    // 0x804a34: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x804a34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x804a38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x804a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804a3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x804a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x804a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x804a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804a48: 0x3e00008  jr          $ra
    ctx->pc = 0x804A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804A48u;
        // 0x804a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804A50u;
}
