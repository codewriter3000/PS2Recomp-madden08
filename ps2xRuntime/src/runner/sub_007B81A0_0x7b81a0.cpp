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

// Function: sub_007B81A0
// Address: 0x7b81a0 - 0x7b8248
void sub_007B81A0_0x7b81a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B81A0_0x7b81a0");
#endif

    switch (ctx->pc) {
        case 0x7b8210u: goto label_7b8210;
        case 0x7b8234u: goto label_7b8234;
        default: break;
    }

    ctx->pc = 0x7b81a0u;

    // 0x7b81a0: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x7b81a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x7b81a4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b81a8: 0x43603  sra         $a2, $a0, 24
    ctx->pc = 0x7b81a8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 24));
    // 0x7b81ac: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b81acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b81b0: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b81b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b81b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b81b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b81b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b81b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b81bc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7b81bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b81c0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7b81c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b81c4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7b81c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b81c8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7b81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7b81cc: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B81CCu;
    {
        const bool branch_taken_0x7b81cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7B81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B81CCu;
        // 0x7b81d0: 0x2862000b  slti        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b81cc) {
            ctx->pc = 0x7B8218u;
            goto label_7b8218;
        }
    }
    ctx->pc = 0x7B81D4u;
    // 0x7b81d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B81D4u;
    {
        const bool branch_taken_0x7b81d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B81D4u;
        // 0x7b81d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b81d4) {
            ctx->pc = 0x7B81ECu;
            goto label_7b81ec;
        }
    }
    ctx->pc = 0x7B81DCu;
    // 0x7b81dc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B81DCu;
    {
        const bool branch_taken_0x7b81dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B81DCu;
        // 0x7b81e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b81dc) {
            ctx->pc = 0x7B8200u;
            goto label_7b8200;
        }
    }
    ctx->pc = 0x7B81E4u;
    // 0x7b81e4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7B81E4u;
    {
        const bool branch_taken_0x7b81e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B81E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B81E4u;
        // 0x7b81e8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b81e4) {
            ctx->pc = 0x7B823Cu;
            goto label_7b823c;
        }
    }
    ctx->pc = 0x7B81ECu;
label_7b81ec:
    // 0x7b81ec: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x7b81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7b81f0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B81F0u;
    {
        const bool branch_taken_0x7b81f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B81F0u;
        // 0x7b81f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b81f0) {
            ctx->pc = 0x7B8218u;
            goto label_7b8218;
        }
    }
    ctx->pc = 0x7B81F8u;
    // 0x7b81f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7B81F8u;
    {
        const bool branch_taken_0x7b81f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B81F8u;
        // 0x7b81fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b81f8) {
            ctx->pc = 0x7B823Cu;
            goto label_7b823c;
        }
    }
    ctx->pc = 0x7B8200u;
label_7b8200:
    // 0x7b8200: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7b8200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b8204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7b8204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8208: 0xc1ee582  jal         func_7B9608
    ctx->pc = 0x7B8208u;
    SET_GPR_U32(ctx, 31, 0x7B8210u);
    ctx->pc = 0x7B820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8208u;
    // 0x7b820c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9608u, 0x7B8208u, 0x7B8210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8210u;
label_7b8210:
    // 0x7b8210: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7B8210u;
    {
        const bool branch_taken_0x7b8210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8210u;
        // 0x7b8214: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8210) {
            ctx->pc = 0x7B8238u;
            goto label_7b8238;
        }
    }
    ctx->pc = 0x7B8218u;
label_7b8218:
    // 0x7b8218: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b8218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b821c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b821cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8220: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x7b8220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b8224: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7b8224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8228: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x7b8228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7b822c: 0xc1ee6ac  jal         func_7B9AB0
    ctx->pc = 0x7B822Cu;
    SET_GPR_U32(ctx, 31, 0x7B8234u);
    ctx->pc = 0x7B8230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B822Cu;
    // 0x7b8230: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9AB0u, 0x7B822Cu, 0x7B8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8234u;
label_7b8234:
    // 0x7b8234: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7b8234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b8238:
    // 0x7b8238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b8238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b823c:
    // 0x7b823c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B823Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B823Cu;
        // 0x7b8240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B823Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8244u;
    // 0x7b8244: 0x0  nop
    ctx->pc = 0x7b8244u;
    // NOP
}
