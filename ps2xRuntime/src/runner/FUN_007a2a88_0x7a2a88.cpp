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

// Function: FUN_007a2a88
// Address: 0x7a2a88 - 0x7a2b38
void FUN_007a2a88_0x7a2a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2a88_0x7a2a88");
#endif

    switch (ctx->pc) {
        case 0x7a2b24u: goto label_7a2b24;
        default: break;
    }

    ctx->pc = 0x7a2a88u;

    // 0x7a2a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a2a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a2a8c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7a2a8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a2a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a2a94: 0x84890006  lh          $t1, 0x6($a0)
    ctx->pc = 0x7a2a94u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a2a98: 0x9502000a  lhu         $v0, 0xA($t0)
    ctx->pc = 0x7a2a98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x7a2a9c: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x7a2a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a2aa0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7A2AA0u;
    {
        const bool branch_taken_0x7a2aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2AA0u;
        // 0x7a2aa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2aa0) {
            ctx->pc = 0x7A2B28u;
            goto label_7a2b28;
        }
    }
    ctx->pc = 0x7A2AA8u;
    // 0x7a2aa8: 0x91050004  lbu         $a1, 0x4($t0)
    ctx->pc = 0x7a2aa8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7a2aac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7a2aacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7a2ab0: 0x91070005  lbu         $a3, 0x5($t0)
    ctx->pc = 0x7a2ab0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
    // 0x7a2ab4: 0x3484fffc  ori         $a0, $a0, 0xFFFC
    ctx->pc = 0x7a2ab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65532);
    // 0x7a2ab8: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x7a2ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x7a2abc: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x7a2abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x7a2ac0: 0xe95018  mult        $t2, $a3, $t1
    ctx->pc = 0x7a2ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x7a2ac4: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7a2ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a2ac8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a2ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a2acc: 0x30a50080  andi        $a1, $a1, 0x80
    ctx->pc = 0x7a2accu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x7a2ad0: 0x1463021  addu        $a2, $t2, $a2
    ctx->pc = 0x7a2ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x7a2ad4: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7a2ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7a2ad8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7a2ad8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2adc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7a2adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7a2ae0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7a2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7a2ae4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A2AE4u;
    {
        const bool branch_taken_0x7a2ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2AE4u;
        // 0x7a2ae8: 0x434821  addu        $t1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2ae4) {
            ctx->pc = 0x7A2B08u;
            goto label_7a2b08;
        }
    }
    ctx->pc = 0x7A2AECu;
    // 0x7a2aec: 0x24e40007  addiu       $a0, $a3, 0x7
    ctx->pc = 0x7a2aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x7a2af0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a2af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a2af4: 0x24e2000e  addiu       $v0, $a3, 0xE
    ctx->pc = 0x7a2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 14));
    // 0x7a2af8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7a2af8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a2afc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7a2afcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a2b00: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a2b00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a2b04: 0x244a0001  addiu       $t2, $v0, 0x1
    ctx->pc = 0x7a2b04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7a2b08:
    // 0x7a2b08: 0x91020006  lbu         $v0, 0x6($t0)
    ctx->pc = 0x7a2b08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x7a2b0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A2B0Cu;
    {
        const bool branch_taken_0x7a2b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2B0Cu;
        // 0x7a2b10: 0x12a2021  addu        $a0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2b0c) {
            ctx->pc = 0x7A2B1Cu;
            goto label_7a2b1c;
        }
    }
    ctx->pc = 0x7A2B14u;
    // 0x7a2b14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a2b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a2b18: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a2b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7a2b1c:
    // 0x7a2b1c: 0xc1e8a94  jal         func_7A2A50
    ctx->pc = 0x7A2B1Cu;
    SET_GPR_U32(ctx, 31, 0x7A2B24u);
    ctx->pc = 0x7A2B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2B1Cu;
    // 0x7a2b20: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2A50u, 0x7A2B1Cu, 0x7A2B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2B24u;
label_7a2b24:
    // 0x7a2b24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a2b24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a2b28:
    // 0x7a2b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a2b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a2b2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7a2b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2b30: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2B30u;
        // 0x7a2b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2B38u;
}
