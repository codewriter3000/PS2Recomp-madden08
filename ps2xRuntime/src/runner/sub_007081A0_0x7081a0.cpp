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

// Function: sub_007081A0
// Address: 0x7081a0 - 0x708248
void sub_007081A0_0x7081a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007081A0_0x7081a0");
#endif

    switch (ctx->pc) {
        case 0x7081c0u: goto label_7081c0;
        case 0x708200u: goto label_708200;
        default: break;
    }

    ctx->pc = 0x7081a0u;

    // 0x7081a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7081a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x7081a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7081a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7081a8: 0x244ce400  addiu       $t4, $v0, -0x1C00
    ctx->pc = 0x7081a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x7081ac: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x7081acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7081b0: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x7081b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7081b4: 0x240d001c  addiu       $t5, $zero, 0x1C
    ctx->pc = 0x7081b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7081b8: 0x256e0018  addiu       $t6, $t3, 0x18
    ctx->pc = 0x7081b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x7081bc: 0x0  nop
    ctx->pc = 0x7081bcu;
    // NOP
label_7081c0:
    // 0x7081c0: 0x10c40004  beq         $a2, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7081C0u;
    {
        const bool branch_taken_0x7081c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x7081C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7081C0u;
        // 0x7081c4: 0xcf1018  mult        $v0, $a2, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7081c0) {
            ctx->pc = 0x7081D4u;
            goto label_7081d4;
        }
    }
    ctx->pc = 0x7081C8u;
    // 0x7081c8: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7081C8u;
    {
        const bool branch_taken_0x7081c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7081CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7081C8u;
        // 0x7081cc: 0x24c90001  addiu       $t1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7081c8) {
            ctx->pc = 0x70822Cu;
            goto label_70822c;
        }
    }
    ctx->pc = 0x7081D0u;
    // 0x7081d0: 0xcf1018  mult        $v0, $a2, $t7
    ctx->pc = 0x7081d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7081d4:
    // 0x7081d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7081d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7081d8: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x7081d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x7081dc: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x7081dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7081e0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7081E0u;
    {
        const bool branch_taken_0x7081e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7081E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7081E0u;
        // 0x7081e4: 0x24c90001  addiu       $t1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7081e0) {
            ctx->pc = 0x70822Cu;
            goto label_70822c;
        }
    }
    ctx->pc = 0x7081E8u;
    // 0x7081e8: 0xcd1018  mult        $v0, $a2, $t5
    ctx->pc = 0x7081e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7081ec: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x7081ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7081f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7081f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7081f4: 0x4b4021  addu        $t0, $v0, $t3
    ctx->pc = 0x7081f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x7081f8: 0x4e3821  addu        $a3, $v0, $t6
    ctx->pc = 0x7081f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x7081fc: 0x0  nop
    ctx->pc = 0x7081fcu;
    // NOP
label_708200:
    // 0x708200: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x708200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x708204: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x708204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x708208: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x708208u;
    {
        const bool branch_taken_0x708208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708208u;
        // 0x70820c: 0x461821  addu        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708208) {
            ctx->pc = 0x70821Cu;
            goto label_70821c;
        }
    }
    ctx->pc = 0x708210u;
    // 0x708210: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x708210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x708214: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x708214u;
    {
        const bool branch_taken_0x708214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x708214) {
            ctx->pc = 0x708218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708214u;
            // 0x708218: 0xa06a000f  sb          $t2, 0xF($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70821Cu;
            goto label_70821c;
        }
    }
    ctx->pc = 0x70821Cu;
label_70821c:
    // 0x70821c: 0x91020008  lbu         $v0, 0x8($t0)
    ctx->pc = 0x70821cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x708220: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x708220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x708224: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x708224u;
    {
        const bool branch_taken_0x708224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x708228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708224u;
        // 0x708228: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708224) {
            ctx->pc = 0x708200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_708200;
        }
    }
    ctx->pc = 0x70822Cu;
label_70822c:
    // 0x70822c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x70822cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708230: 0x28c20016  slti        $v0, $a2, 0x16
    ctx->pc = 0x708230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x708234: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x708234u;
    {
        const bool branch_taken_0x708234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x708234) {
            ctx->pc = 0x7081C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7081c0;
        }
    }
    ctx->pc = 0x70823Cu;
    // 0x70823c: 0x3e00008  jr          $ra
    ctx->pc = 0x70823Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70823Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708244u;
    // 0x708244: 0x0  nop
    ctx->pc = 0x708244u;
    // NOP
}
