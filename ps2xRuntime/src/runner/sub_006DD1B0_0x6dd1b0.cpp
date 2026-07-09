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

// Function: sub_006DD1B0
// Address: 0x6dd1b0 - 0x6dd278
void sub_006DD1B0_0x6dd1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DD1B0_0x6dd1b0");
#endif

    switch (ctx->pc) {
        case 0x6dd1ecu: goto label_6dd1ec;
        case 0x6dd23cu: goto label_6dd23c;
        case 0x6dd258u: goto label_6dd258;
        default: break;
    }

    ctx->pc = 0x6dd1b0u;

    // 0x6dd1b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6dd1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6dd1b4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6dd1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd1b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6dd1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6dd1bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dd1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd1c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dd1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd1c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6dd1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dd1c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6dd1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6dd1cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6dd1ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd1d0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd1d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dd1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dd1d8: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x6dd1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x6dd1dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dd1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dd1e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6dd1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD1E4u;
    SET_GPR_U32(ctx, 31, 0x6DD1ECu);
    ctx->pc = 0x6DD1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD1E4u;
    // 0x6dd1e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD1E4u, 0x6DD1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD1ECu;
label_6dd1ec:
    // 0x6dd1ec: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6DD1ECu;
    {
        const bool branch_taken_0x6dd1ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD1ECu;
        // 0x6dd1f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd1ec) {
            ctx->pc = 0x6DD258u;
            goto label_6dd258;
        }
    }
    ctx->pc = 0x6DD1F4u;
    // 0x6dd1f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DD1F4u;
    {
        const bool branch_taken_0x6dd1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD1F4u;
        // 0x6dd1f8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd1f4) {
            ctx->pc = 0x6DD214u;
            goto label_6dd214;
        }
    }
    ctx->pc = 0x6DD1FCu;
    // 0x6dd1fc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6dd1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6dd200: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6dd200u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6dd204: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD204u;
    {
        const bool branch_taken_0x6dd204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd204) {
            ctx->pc = 0x6DD208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD204u;
            // 0x6dd208: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD20Cu;
            goto label_6dd20c;
        }
    }
    ctx->pc = 0x6DD20Cu;
label_6dd20c:
    // 0x6dd20c: 0x1012  mflo        $v0
    ctx->pc = 0x6dd20cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6dd210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6dd210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6dd214:
    // 0x6dd214: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x6dd214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6dd218: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6DD218u;
    {
        const bool branch_taken_0x6dd218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD218u;
        // 0x6dd21c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd218) {
            ctx->pc = 0x6DD244u;
            goto label_6dd244;
        }
    }
    ctx->pc = 0x6DD220u;
    // 0x6dd220: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6dd220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6dd224: 0x2442d428  addiu       $v0, $v0, -0x2BD8
    ctx->pc = 0x6dd224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956072));
    // 0x6dd228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dd228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd22c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6dd22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6dd230: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6dd230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd234: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DD234u;
    SET_GPR_U32(ctx, 31, 0x6DD23Cu);
    ctx->pc = 0x6DD238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD234u;
    // 0x6dd238: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DD234u, 0x6DD23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD23Cu;
label_6dd23c:
    // 0x6dd23c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DD23Cu;
    {
        const bool branch_taken_0x6dd23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD23Cu;
        // 0x6dd240: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd23c) {
            ctx->pc = 0x6DD25Cu;
            goto label_6dd25c;
        }
    }
    ctx->pc = 0x6DD244u;
label_6dd244:
    // 0x6dd244: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd248: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dd248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd24c: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6dd24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6dd250: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DD250u;
    SET_GPR_U32(ctx, 31, 0x6DD258u);
    ctx->pc = 0x6DD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD250u;
    // 0x6dd254: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DD250u, 0x6DD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD258u;
label_6dd258:
    // 0x6dd258: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6dd258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6dd25c:
    // 0x6dd25c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dd25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dd260: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dd260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dd264: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dd264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dd268: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dd268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dd26c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD26Cu;
        // 0x6dd270: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD274u;
    // 0x6dd274: 0x0  nop
    ctx->pc = 0x6dd274u;
    // NOP
}
