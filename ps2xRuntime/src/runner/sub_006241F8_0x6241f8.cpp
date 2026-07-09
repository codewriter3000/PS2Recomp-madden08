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

// Function: sub_006241F8
// Address: 0x6241f8 - 0x624270
void sub_006241F8_0x6241f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006241F8_0x6241f8");
#endif

    ctx->pc = 0x6241f8u;

    // 0x6241f8: 0x90830b32  lbu         $v1, 0xB32($a0)
    ctx->pc = 0x6241f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2866)));
    // 0x6241fc: 0x90a20b32  lbu         $v0, 0xB32($a1)
    ctx->pc = 0x6241fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2866)));
    // 0x624200: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x624200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624204: 0x2463fff3  addiu       $v1, $v1, -0xD
    ctx->pc = 0x624204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
    // 0x624208: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x624208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x62420c: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x62420cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x624210: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x624210u;
    {
        const bool branch_taken_0x624210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x624214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624210u;
        // 0x624214: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x624210) {
            ctx->pc = 0x624228u;
            goto label_624228;
        }
    }
    ctx->pc = 0x624218u;
    // 0x624218: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x624218u;
    {
        const bool branch_taken_0x624218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x624218) {
            ctx->pc = 0x624264u;
            goto label_624264;
        }
    }
    ctx->pc = 0x624220u;
    // 0x624220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x624220u;
    {
        const bool branch_taken_0x624220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x624220) {
            ctx->pc = 0x624230u;
            goto label_624230;
        }
    }
    ctx->pc = 0x624228u;
label_624228:
    // 0x624228: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x624228u;
    {
        const bool branch_taken_0x624228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x624228) {
            ctx->pc = 0x624264u;
            goto label_624264;
        }
    }
    ctx->pc = 0x624230u;
label_624230:
    // 0x624230: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x624230u;
    {
        const bool branch_taken_0x624230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x624234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624230u;
        // 0x624234: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624230) {
            ctx->pc = 0x624240u;
            goto label_624240;
        }
    }
    ctx->pc = 0x624238u;
    // 0x624238: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x624238u;
    {
        const bool branch_taken_0x624238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624238u;
        // 0x62423c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624238) {
            ctx->pc = 0x624244u;
            goto label_624244;
        }
    }
    ctx->pc = 0x624240u;
label_624240:
    // 0x624240: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x624240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_624244:
    // 0x624244: 0x90430b32  lbu         $v1, 0xB32($v0)
    ctx->pc = 0x624244u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2866)));
    // 0x624248: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x624248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62424c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62424Cu;
    {
        const bool branch_taken_0x62424c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62424c) {
            ctx->pc = 0x624250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62424Cu;
            // 0x624250: 0x90c20b32  lbu         $v0, 0xB32($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2866)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62425Cu;
            goto label_62425c;
        }
    }
    ctx->pc = 0x624254u;
    // 0x624254: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x624254u;
    {
        const bool branch_taken_0x624254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x624258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624254u;
        // 0x624258: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624254) {
            ctx->pc = 0x624264u;
            goto label_624264;
        }
    }
    ctx->pc = 0x62425Cu;
label_62425c:
    // 0x62425c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x62425cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x624260: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x624260u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_624264:
    // 0x624264: 0x3e00008  jr          $ra
    ctx->pc = 0x624264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624264u;
        // 0x624268: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62426Cu;
    // 0x62426c: 0x0  nop
    ctx->pc = 0x62426cu;
    // NOP
}
