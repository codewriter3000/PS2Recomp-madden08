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

// Function: sub_007221D0
// Address: 0x7221d0 - 0x722298
void sub_007221D0_0x7221d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007221D0_0x7221d0");
#endif

    switch (ctx->pc) {
        case 0x7221f4u: goto label_7221f4;
        case 0x72221cu: goto label_72221c;
        case 0x722234u: goto label_722234;
        case 0x722240u: goto label_722240;
        case 0x72224cu: goto label_72224c;
        default: break;
    }

    ctx->pc = 0x7221d0u;

    // 0x7221d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7221d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7221d4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x7221d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x7221d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7221d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7221dc: 0x24842138  addiu       $a0, $a0, 0x2138
    ctx->pc = 0x7221dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8504));
    // 0x7221e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7221e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7221e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7221e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7221e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7221e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7221ec: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7221ECu;
    SET_GPR_U32(ctx, 31, 0x7221F4u);
    ctx->pc = 0x7221F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7221ECu;
    // 0x7221f0: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7221ECu, 0x7221F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7221F4u;
label_7221f4:
    // 0x7221f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7221f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7221f8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7221f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7221fc: 0x24508c00  addiu       $s0, $v0, -0x7400
    ctx->pc = 0x7221fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x722200: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x722200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722204: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x722204u;
    {
        const bool branch_taken_0x722204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x722208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722204u;
        // 0x722208: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722204) {
            ctx->pc = 0x722234u;
            goto label_722234;
        }
    }
    ctx->pc = 0x72220Cu;
    // 0x72220c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72220cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722210: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x722210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722214: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x722214u;
    SET_GPR_U32(ctx, 31, 0x72221Cu);
    ctx->pc = 0x722218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722214u;
    // 0x722218: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x722214u, 0x72221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72221Cu;
label_72221c:
    // 0x72221c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x72221cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722220: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x722220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722224: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x722224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x722228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x722228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72222c: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x72222Cu;
    SET_GPR_U32(ctx, 31, 0x722234u);
    ctx->pc = 0x722230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72222Cu;
    // 0x722230: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x72222Cu, 0x722234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722234u;
label_722234:
    // 0x722234: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x722234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722238: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x722238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72223c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x72223cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_722240:
    // 0x722240: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x722240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722244: 0xc1c840a  jal         func_721028
    ctx->pc = 0x722244u;
    SET_GPR_U32(ctx, 31, 0x72224Cu);
    ctx->pc = 0x722248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722244u;
    // 0x722248: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x722244u, 0x72224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72224Cu;
label_72224c:
    // 0x72224c: 0x2e0300a6  sltiu       $v1, $s0, 0xA6
    ctx->pc = 0x72224cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)166) ? 1 : 0);
    // 0x722250: 0x0  nop
    ctx->pc = 0x722250u;
    // NOP
    // 0x722254: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x722254u;
    {
        const bool branch_taken_0x722254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x722254) {
            ctx->pc = 0x722258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722254u;
            // 0x722258: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722240;
        }
    }
    ctx->pc = 0x72225Cu;
    // 0x72225c: 0x26438c00  addiu       $v1, $s2, -0x7400
    ctx->pc = 0x72225cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937600));
    // 0x722260: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x722260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x722264: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x722264u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    // 0x722268: 0x2404270f  addiu       $a0, $zero, 0x270F
    ctx->pc = 0x722268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x72226c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x72226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722270: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x722270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x722274: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x722274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x722278: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x722278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72227c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72227cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722280: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722284: 0xac242c64  sw          $a0, 0x2C64($at)
    ctx->pc = 0x722284u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C64u, _value); } while (0);
    // 0x722288: 0xa385cc4a  sb          $a1, -0x33B6($gp)
    ctx->pc = 0x722288u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954058), (uint8_t)GPR_U32(ctx, 5));
    // 0x72228c: 0x3e00008  jr          $ra
    ctx->pc = 0x72228Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72228Cu;
        // 0x722290: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72228Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722294u;
    // 0x722294: 0x0  nop
    ctx->pc = 0x722294u;
    // NOP
}
