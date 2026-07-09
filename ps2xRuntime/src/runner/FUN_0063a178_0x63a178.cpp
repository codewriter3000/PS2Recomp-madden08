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

// Function: FUN_0063a178
// Address: 0x63a178 - 0x63a2c8
void FUN_0063a178_0x63a178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a178_0x63a178");
#endif

    switch (ctx->pc) {
        case 0x63a1d0u: goto label_63a1d0;
        case 0x63a228u: goto label_63a228;
        case 0x63a280u: goto label_63a280;
        default: break;
    }

    ctx->pc = 0x63a178u;

    // 0x63a178: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x63a178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a180: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x63A180u;
    {
        const bool branch_taken_0x63a180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A180u;
        // 0x63a184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a180) {
            ctx->pc = 0x63A208u;
            goto label_63a208;
        }
    }
    ctx->pc = 0x63A188u;
    // 0x63a188: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a18c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A18Cu;
    {
        const bool branch_taken_0x63a18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A18Cu;
        // 0x63a190: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a18c) {
            ctx->pc = 0x63A1A4u;
            goto label_63a1a4;
        }
    }
    ctx->pc = 0x63A194u;
    // 0x63a194: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A194u;
    {
        const bool branch_taken_0x63a194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A194u;
        // 0x63a198: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a194) {
            ctx->pc = 0x63A1B4u;
            goto label_63a1b4;
        }
    }
    ctx->pc = 0x63A19Cu;
    // 0x63a19c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x63A19Cu;
    {
        const bool branch_taken_0x63a19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a19c) {
            ctx->pc = 0x63A2C0u;
            goto label_63a2c0;
        }
    }
    ctx->pc = 0x63A1A4u;
label_63a1a4:
    // 0x63a1a4: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x63A1A4u;
    {
        const bool branch_taken_0x63a1a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A1A4u;
        // 0x63a1a8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a1a4) {
            ctx->pc = 0x63A260u;
            goto label_63a260;
        }
    }
    ctx->pc = 0x63A1ACu;
    // 0x63a1ac: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x63A1ACu;
    {
        const bool branch_taken_0x63a1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a1ac) {
            ctx->pc = 0x63A2C0u;
            goto label_63a2c0;
        }
    }
    ctx->pc = 0x63A1B4u;
label_63a1b4:
    // 0x63a1b4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x63a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x63a1b8: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x63A1B8u;
    {
        const bool branch_taken_0x63a1b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x63A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A1B8u;
        // 0x63a1bc: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a1b8) {
            ctx->pc = 0x63A1F8u;
            goto label_63a1f8;
        }
    }
    ctx->pc = 0x63A1C0u;
    // 0x63a1c0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a1c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a1c8: 0x24489308  addiu       $t0, $v0, -0x6CF8
    ctx->pc = 0x63a1c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x63a1cc: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x63a1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_63a1d0:
    // 0x63a1d0: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x63a1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a1d4: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x63a1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63a1d8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a1dc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x63a1dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63a1e0: 0x8082000d  lb          $v0, 0xD($a0)
    ctx->pc = 0x63a1e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x63a1e4: 0x2cc30015  sltiu       $v1, $a2, 0x15
    ctx->pc = 0x63a1e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x63a1e8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63A1E8u;
    {
        const bool branch_taken_0x63a1e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A1E8u;
        // 0x63a1ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a1e8) {
            ctx->pc = 0x63A1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a1d0;
        }
    }
    ctx->pc = 0x63A1F0u;
    // 0x63a1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A1F0u;
        // 0x63a1f4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A1F8u;
label_63a1f8:
    // 0x63a1f8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a1fc: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x63a1fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a200: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x63A200u;
    {
        const bool branch_taken_0x63a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A200u;
        // 0x63a204: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a200) {
            ctx->pc = 0x63A2B4u;
            goto label_63a2b4;
        }
    }
    ctx->pc = 0x63A208u;
label_63a208:
    // 0x63a208: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x63a208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x63a20c: 0x14c20010  bne         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A20Cu;
    {
        const bool branch_taken_0x63a20c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x63A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A20Cu;
        // 0x63a210: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a20c) {
            ctx->pc = 0x63A250u;
            goto label_63a250;
        }
    }
    ctx->pc = 0x63A214u;
    // 0x63a214: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a218: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a21c: 0x24489650  addiu       $t0, $v0, -0x69B0
    ctx->pc = 0x63a21cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x63a220: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x63a220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a224: 0x0  nop
    ctx->pc = 0x63a224u;
    // NOP
label_63a228:
    // 0x63a228: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x63a228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a22c: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x63a22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63a230: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a234: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x63a234u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63a238: 0x8082000d  lb          $v0, 0xD($a0)
    ctx->pc = 0x63a238u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x63a23c: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x63a23cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x63a240: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63A240u;
    {
        const bool branch_taken_0x63a240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A240u;
        // 0x63a244: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a240) {
            ctx->pc = 0x63A228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a228;
        }
    }
    ctx->pc = 0x63A248u;
    // 0x63a248: 0x3e00008  jr          $ra
    ctx->pc = 0x63A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A248u;
        // 0x63a24c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A250u;
label_63a250:
    // 0x63a250: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a254: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x63a254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a258: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x63A258u;
    {
        const bool branch_taken_0x63a258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A258u;
        // 0x63a25c: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a258) {
            ctx->pc = 0x63A2B4u;
            goto label_63a2b4;
        }
    }
    ctx->pc = 0x63A260u;
label_63a260:
    // 0x63a260: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x63a260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x63a264: 0x14c20010  bne         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A264u;
    {
        const bool branch_taken_0x63a264 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x63A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A264u;
        // 0x63a268: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a264) {
            ctx->pc = 0x63A2A8u;
            goto label_63a2a8;
        }
    }
    ctx->pc = 0x63A26Cu;
    // 0x63a26c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a274: 0x244898f8  addiu       $t0, $v0, -0x6708
    ctx->pc = 0x63a274u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x63a278: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x63a278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a27c: 0x0  nop
    ctx->pc = 0x63a27cu;
    // NOP
label_63a280:
    // 0x63a280: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x63a280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a284: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x63a284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63a288: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a28c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x63a28cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63a290: 0x8082000d  lb          $v0, 0xD($a0)
    ctx->pc = 0x63a290u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x63a294: 0x2cc3000a  sltiu       $v1, $a2, 0xA
    ctx->pc = 0x63a294u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63a298: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63A298u;
    {
        const bool branch_taken_0x63a298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A298u;
        // 0x63a29c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a298) {
            ctx->pc = 0x63A280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a280;
        }
    }
    ctx->pc = 0x63A2A0u;
    // 0x63a2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A2A0u;
        // 0x63a2a4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A2A8u;
label_63a2a8:
    // 0x63a2a8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a2ac: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x63a2acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a2b0: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x63a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_63a2b4:
    // 0x63a2b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a2b8: 0x8065000d  lb          $a1, 0xD($v1)
    ctx->pc = 0x63a2b8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x63a2bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x63a2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_63a2c0:
    // 0x63a2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A2C8u;
}
