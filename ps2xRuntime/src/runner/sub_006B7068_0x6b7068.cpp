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

// Function: sub_006B7068
// Address: 0x6b7068 - 0x6b7108
void sub_006B7068_0x6b7068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B7068_0x6b7068");
#endif

    switch (ctx->pc) {
        case 0x6b708cu: goto label_6b708c;
        default: break;
    }

    ctx->pc = 0x6b7068u;

    // 0x6b7068: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b706c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b706cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b7070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7074: 0x906217ec  lbu         $v0, 0x17EC($v1)
    ctx->pc = 0x6b7074u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6124)));
    // 0x6b7078: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B7078u;
    {
        const bool branch_taken_0x6b7078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x6B707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7078u;
        // 0x6b707c: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7078) {
            ctx->pc = 0x6B7088u;
            goto label_6b7088;
        }
    }
    ctx->pc = 0x6B7080u;
    // 0x6b7080: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6B7080u;
    {
        const bool branch_taken_0x6b7080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7080u;
        // 0x6b7084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7080) {
            ctx->pc = 0x6B70ACu;
            goto label_6b70ac;
        }
    }
    ctx->pc = 0x6B7088u;
label_6b7088:
    // 0x6b7088: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6b7088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6b708c:
    // 0x6b708c: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6b708cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b7090: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B7090u;
    {
        const bool branch_taken_0x6b7090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7090u;
        // 0x6b7094: 0xe41021  addu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7090) {
            ctx->pc = 0x6B70ACu;
            goto label_6b70ac;
        }
    }
    ctx->pc = 0x6B7098u;
    // 0x6b7098: 0x904317ec  lbu         $v1, 0x17EC($v0)
    ctx->pc = 0x6b7098u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6124)));
    // 0x6b709c: 0x0  nop
    ctx->pc = 0x6b709cu;
    // NOP
    // 0x6b70a0: 0x5466fffa  bnel        $v1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B70A0u;
    {
        const bool branch_taken_0x6b70a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x6b70a0) {
            ctx->pc = 0x6B70A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B70A0u;
            // 0x6b70a4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B708Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b708c;
        }
    }
    ctx->pc = 0x6B70A8u;
    // 0x6b70a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b70a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6b70ac:
    // 0x6b70ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b70acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b70b0: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B70B0u;
    {
        const bool branch_taken_0x6b70b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B70B0u;
        // 0x6b70b4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b70b0) {
            ctx->pc = 0x6B70E4u;
            goto label_6b70e4;
        }
    }
    ctx->pc = 0x6B70B8u;
    // 0x6b70b8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x6B70B8u;
    {
        const bool branch_taken_0x6b70b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B70BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B70B8u;
        // 0x6b70bc: 0x24c3000a  addiu       $v1, $a2, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b70b8) {
            ctx->pc = 0x6B70E8u;
            goto label_6b70e8;
        }
    }
    ctx->pc = 0x6B70C0u;
    // 0x6b70c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6b70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b70c4: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B70C4u;
    {
        const bool branch_taken_0x6b70c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B70C4u;
        // 0x6b70c8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b70c4) {
            ctx->pc = 0x6B70E8u;
            goto label_6b70e8;
        }
    }
    ctx->pc = 0x6B70CCu;
    // 0x6b70cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6b70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b70d0: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B70D0u;
    {
        const bool branch_taken_0x6b70d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B70D0u;
        // 0x6b70d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b70d0) {
            ctx->pc = 0x6B70E0u;
            goto label_6b70e0;
        }
    }
    ctx->pc = 0x6B70D8u;
    // 0x6b70d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B70D8u;
    {
        const bool branch_taken_0x6b70d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B70D8u;
        // 0x6b70dc: 0xe41821  addu        $v1, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b70d8) {
            ctx->pc = 0x6B70FCu;
            goto label_6b70fc;
        }
    }
    ctx->pc = 0x6B70E0u;
label_6b70e0:
    // 0x6b70e0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b70e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6b70e4:
    // 0x6b70e4: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x6b70e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6b70e8:
    // 0x6b70e8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x6b70e8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6b70ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B70ECu;
    {
        const bool branch_taken_0x6b70ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b70ec) {
            ctx->pc = 0x6B70F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B70ECu;
            // 0x6b70f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B70F4u;
            goto label_6b70f4;
        }
    }
    ctx->pc = 0x6B70F4u;
label_6b70f4:
    // 0x6b70f4: 0x2010  mfhi        $a0
    ctx->pc = 0x6b70f4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6b70f8: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x6b70f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_6b70fc:
    // 0x6b70fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B70FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B70FCu;
        // 0x6b7100: 0x906217ec  lbu         $v0, 0x17EC($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6124)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B70FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7104u;
    // 0x6b7104: 0x0  nop
    ctx->pc = 0x6b7104u;
    // NOP
}
