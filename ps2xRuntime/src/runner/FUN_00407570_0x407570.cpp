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

// Function: FUN_00407570
// Address: 0x407570 - 0x4075e0
void FUN_00407570_0x407570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407570_0x407570");
#endif

    switch (ctx->pc) {
        case 0x407578u: goto label_407578;
        default: break;
    }

    ctx->pc = 0x407570u;

    // 0x407570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x407570u;
    {
        const bool branch_taken_0x407570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407570u;
        // 0x407574: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407570) {
            ctx->pc = 0x40757Cu;
            goto label_40757c;
        }
    }
    ctx->pc = 0x407578u;
label_407578:
    // 0x407578: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x407578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_40757c:
    // 0x40757c: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x40757cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x407580: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x407580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x407584: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x407584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x407588: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x407588u;
    {
        const bool branch_taken_0x407588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x407588) {
            ctx->pc = 0x40758Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x407588u;
            // 0x40758c: 0x80860000  lb          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4075B4u;
            goto label_4075b4;
        }
    }
    ctx->pc = 0x407590u;
    // 0x407590: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x407590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x407594: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x407594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x407598: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x407598u;
    {
        const bool branch_taken_0x407598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x407598) {
            ctx->pc = 0x40759Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x407598u;
            // 0x40759c: 0x80860000  lb          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4075B4u;
            goto label_4075b4;
        }
    }
    ctx->pc = 0x4075A0u;
    // 0x4075a0: 0x24c2ffbf  addiu       $v0, $a2, -0x41
    ctx->pc = 0x4075a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
    // 0x4075a4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x4075a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4075a8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4075A8u;
    {
        const bool branch_taken_0x4075a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4075a8) {
            ctx->pc = 0x4075ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4075A8u;
            // 0x4075ac: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4075D8u;
            goto label_4075d8;
        }
    }
    ctx->pc = 0x4075B0u;
    // 0x4075b0: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x4075b0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_4075b4:
    // 0x4075b4: 0x28c2003a  slti        $v0, $a2, 0x3A
    ctx->pc = 0x4075b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x4075b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4075B8u;
    {
        const bool branch_taken_0x4075b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4075BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4075B8u;
        // 0x4075bc: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4075b8) {
            ctx->pc = 0x4075CCu;
            goto label_4075cc;
        }
    }
    ctx->pc = 0x4075C0u;
    // 0x4075c0: 0x24c20009  addiu       $v0, $a2, 0x9
    ctx->pc = 0x4075c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 9));
    // 0x4075c4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4075c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4075c8: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x4075c8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_4075cc:
    // 0x4075cc: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x4075ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x4075d0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x4075D0u;
    {
        const bool branch_taken_0x4075d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4075D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4075D0u;
        // 0x4075d4: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4075d0) {
            ctx->pc = 0x407578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_407578;
        }
    }
    ctx->pc = 0x4075D8u;
label_4075d8:
    // 0x4075d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4075D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4075DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4075D8u;
        // 0x4075dc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4075D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4075E0u;
}
