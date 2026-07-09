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

// Function: sub_00214230
// Address: 0x214230 - 0x2142d0
void sub_00214230_0x214230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214230_0x214230");
#endif

    ctx->pc = 0x214230u;

    // 0x214230: 0x2ca2003c  sltiu       $v0, $a1, 0x3C
    ctx->pc = 0x214230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x214234: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x214234u;
    {
        const bool branch_taken_0x214234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x214238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214234u;
        // 0x214238: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214234) {
            ctx->pc = 0x214278u;
            goto label_214278;
        }
    }
    ctx->pc = 0x21423Cu;
    // 0x21423c: 0x24a2ffc4  addiu       $v0, $a1, -0x3C
    ctx->pc = 0x21423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967236));
    // 0x214240: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x214240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x214244: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x214244u;
    {
        const bool branch_taken_0x214244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214244) {
            ctx->pc = 0x214248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214244u;
            // 0x214248: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21427Cu;
            goto label_21427c;
        }
    }
    ctx->pc = 0x21424Cu;
    // 0x21424c: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x21424cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x214250: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x214250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x214254: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x214254u;
    {
        const bool branch_taken_0x214254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214254) {
            ctx->pc = 0x214258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214254u;
            // 0x214258: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21427Cu;
            goto label_21427c;
        }
    }
    ctx->pc = 0x21425Cu;
    // 0x21425c: 0x24a2ffb4  addiu       $v0, $a1, -0x4C
    ctx->pc = 0x21425cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
    // 0x214260: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x214260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x214264: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x214264u;
    {
        const bool branch_taken_0x214264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214264) {
            ctx->pc = 0x214268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214264u;
            // 0x214268: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21427Cu;
            goto label_21427c;
        }
    }
    ctx->pc = 0x21426Cu;
    // 0x21426c: 0x24a5ffae  addiu       $a1, $a1, -0x52
    ctx->pc = 0x21426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967214));
    // 0x214270: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214270u;
    {
        const bool branch_taken_0x214270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214270u;
        // 0x214274: 0x2ca50008  sltiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214270) {
            ctx->pc = 0x21427Cu;
            goto label_21427c;
        }
    }
    ctx->pc = 0x214278u;
label_214278:
    // 0x214278: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x214278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_21427c:
    // 0x21427c: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x21427Cu;
    {
        const bool branch_taken_0x21427c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x214280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21427Cu;
        // 0x214280: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21427c) {
            ctx->pc = 0x2142A0u;
            goto label_2142a0;
        }
    }
    ctx->pc = 0x214284u;
    // 0x214284: 0x8f84d938  lw          $a0, -0x26C8($gp)
    ctx->pc = 0x214284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957368)));
    // 0x214288: 0x1021818  mult        $v1, $t0, $v0
    ctx->pc = 0x214288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x21428c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x21428cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x214290: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x214290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x214294: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x214294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x214298: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x214298u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21429c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x21429cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2142a0:
    // 0x2142a0: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2142A0u;
    {
        const bool branch_taken_0x2142a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2142A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142A0u;
        // 0x2142a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2142a0) {
            ctx->pc = 0x2142C4u;
            goto label_2142c4;
        }
    }
    ctx->pc = 0x2142A8u;
    // 0x2142a8: 0x8f84d938  lw          $a0, -0x26C8($gp)
    ctx->pc = 0x2142a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957368)));
    // 0x2142ac: 0x1021818  mult        $v1, $t0, $v0
    ctx->pc = 0x2142acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2142b0: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x2142b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2142b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2142b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2142b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2142b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2142bc: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2142bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2142c0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2142c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_2142c4:
    // 0x2142c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2142C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2142C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2142CCu;
    // 0x2142cc: 0x0  nop
    ctx->pc = 0x2142ccu;
    // NOP
}
