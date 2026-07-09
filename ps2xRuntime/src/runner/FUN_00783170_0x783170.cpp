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

// Function: FUN_00783170
// Address: 0x783170 - 0x7833b0
void FUN_00783170_0x783170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00783170_0x783170");
#endif

    switch (ctx->pc) {
        case 0x783184u: goto label_783184;
        case 0x783198u: goto label_783198;
        case 0x783250u: goto label_783250;
        case 0x783288u: goto label_783288;
        case 0x783338u: goto label_783338;
        default: break;
    }

    ctx->pc = 0x783170u;

    // 0x783170: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x783170u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783174: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x783174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x783178: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x783178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x78317c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x78317Cu;
    {
        const bool branch_taken_0x78317c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78317c) {
            ctx->pc = 0x783180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78317Cu;
            // 0x783180: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78318Cu;
            goto label_78318c;
        }
    }
    ctx->pc = 0x783184u;
label_783184:
    // 0x783184: 0x3e00008  jr          $ra
    ctx->pc = 0x783184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783184u;
        // 0x783188: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78318Cu;
label_78318c:
    // 0x78318c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x78318cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x783190: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783190u;
    {
        const bool branch_taken_0x783190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783190u;
        // 0x783194: 0x38820004  xori        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783190) {
            ctx->pc = 0x7831A0u;
            goto label_7831a0;
        }
    }
    ctx->pc = 0x783198u;
label_783198:
    // 0x783198: 0x3e00008  jr          $ra
    ctx->pc = 0x783198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783198u;
        // 0x78319c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7831A0u;
label_7831a0:
    // 0x7831a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7831A0u;
    {
        const bool branch_taken_0x7831a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7831A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7831A0u;
        // 0x7831a4: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7831a0) {
            ctx->pc = 0x7831C8u;
            goto label_7831c8;
        }
    }
    ctx->pc = 0x7831A8u;
    // 0x7831a8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7831A8u;
    {
        const bool branch_taken_0x7831a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7831a8) {
            ctx->pc = 0x783184u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783184;
        }
    }
    ctx->pc = 0x7831B0u;
    // 0x7831b0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7831b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7831b4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x7831b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7831b8: 0x1043fff2  beq         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x7831B8u;
    {
        const bool branch_taken_0x7831b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7831BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7831B8u;
        // 0x7831bc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7831b8) {
            ctx->pc = 0x783184u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783184;
        }
    }
    ctx->pc = 0x7831C0u;
    // 0x7831c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7831C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7831C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7831C0u;
        // 0x7831c4: 0x24424c20  addiu       $v0, $v0, 0x4C20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19488));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7831C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7831C8u;
label_7831c8:
    // 0x7831c8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7831C8u;
    {
        const bool branch_taken_0x7831c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7831CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7831C8u;
        // 0x7831cc: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7831c8) {
            ctx->pc = 0x783198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783198;
        }
    }
    ctx->pc = 0x7831D0u;
    // 0x7831d0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7831D0u;
    {
        const bool branch_taken_0x7831d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7831D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7831D0u;
        // 0x7831d4: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7831d0) {
            ctx->pc = 0x78320Cu;
            goto label_78320c;
        }
    }
    ctx->pc = 0x7831D8u;
    // 0x7831d8: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7831D8u;
    {
        const bool branch_taken_0x7831d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7831DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7831D8u;
        // 0x7831dc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7831d8) {
            ctx->pc = 0x783184u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783184;
        }
    }
    ctx->pc = 0x7831E0u;
    // 0x7831e0: 0xdd040000  ld          $a0, 0x0($t0)
    ctx->pc = 0x7831e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7831e4: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x7831e4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x7831e8: 0xdd030008  ld          $v1, 0x8($t0)
    ctx->pc = 0x7831e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7831ec: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x7831ecu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x7831f0: 0xdd040010  ld          $a0, 0x10($t0)
    ctx->pc = 0x7831f0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x7831f4: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x7831f4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x7831f8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7831f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7831fc: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x7831fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x783200: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x783200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x783204: 0x3e00008  jr          $ra
    ctx->pc = 0x783204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783204u;
        // 0x783208: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78320Cu;
label_78320c:
    // 0x78320c: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x78320Cu;
    {
        const bool branch_taken_0x78320c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78320Cu;
        // 0x783210: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78320c) {
            ctx->pc = 0x783198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783198;
        }
    }
    ctx->pc = 0x783214u;
    // 0x783214: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x783214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x783218: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x783218u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x78321c: 0xdd0b0010  ld          $t3, 0x10($t0)
    ctx->pc = 0x78321cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x783220: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x783220u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x783224: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x783224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x783228: 0x32023  negu        $a0, $v1
    ctx->pc = 0x783228u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x78322c: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x78322cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x783230: 0x28630040  slti        $v1, $v1, 0x40
    ctx->pc = 0x783230u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x783234: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x783234u;
    {
        const bool branch_taken_0x783234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x783238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783234u;
        // 0x783238: 0xdcaa0010  ld          $t2, 0x10($a1) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783234) {
            ctx->pc = 0x7832ACu;
            goto label_7832ac;
        }
    }
    ctx->pc = 0x78323Cu;
    // 0x78323c: 0x127102a  slt         $v0, $t1, $a3
    ctx->pc = 0x78323cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x783240: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x783240u;
    {
        const bool branch_taken_0x783240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783240u;
        // 0x783244: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783240) {
            ctx->pc = 0x783274u;
            goto label_783274;
        }
    }
    ctx->pc = 0x783248u;
    // 0x783248: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x783248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x78324c: 0x0  nop
    ctx->pc = 0x78324cu;
    // NOP
label_783250:
    // 0x783250: 0xa107a  dsrl        $v0, $t2, 1
    ctx->pc = 0x783250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) >> 1);
    // 0x783254: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x783254u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x783258: 0x31430001  andi        $v1, $t2, 0x1
    ctx->pc = 0x783258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x78325c: 0x127202a  slt         $a0, $t1, $a3
    ctx->pc = 0x78325cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x783260: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x783260u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x783264: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x783264u;
    {
        const bool branch_taken_0x783264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x783264) {
            ctx->pc = 0x783250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783250;
        }
    }
    ctx->pc = 0x78326Cu;
    // 0x78326c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x78326Cu;
    {
        const bool branch_taken_0x78326c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78326Cu;
        // 0x783270: 0xe9102a  slt         $v0, $a3, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78326c) {
            ctx->pc = 0x78327Cu;
            goto label_78327c;
        }
    }
    ctx->pc = 0x783274u;
label_783274:
    // 0x783274: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x783274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x783278: 0xe9102a  slt         $v0, $a3, $t1
    ctx->pc = 0x783278u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_78327c:
    // 0x78327c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x78327Cu;
    {
        const bool branch_taken_0x78327c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78327c) {
            ctx->pc = 0x7832D0u;
            goto label_7832d0;
        }
    }
    ctx->pc = 0x783284u;
    // 0x783284: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x783284u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_783288:
    // 0x783288: 0xb187a  dsrl        $v1, $t3, 1
    ctx->pc = 0x783288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) >> 1);
    // 0x78328c: 0x31620001  andi        $v0, $t3, 0x1
    ctx->pc = 0x78328cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x783290: 0x435825  or          $t3, $v0, $v1
    ctx->pc = 0x783290u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x783294: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x783294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x783298: 0x0  nop
    ctx->pc = 0x783298u;
    // NOP
    // 0x78329c: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78329Cu;
    {
        const bool branch_taken_0x78329c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x78329c) {
            ctx->pc = 0x783288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783288;
        }
    }
    ctx->pc = 0x7832A4u;
    // 0x7832a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7832A4u;
    {
        const bool branch_taken_0x7832a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7832A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832A4u;
        // 0x7832a8: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832a4) {
            ctx->pc = 0x7832D0u;
            goto label_7832d0;
        }
    }
    ctx->pc = 0x7832ACu;
label_7832ac:
    // 0x7832ac: 0x127102a  slt         $v0, $t1, $a3
    ctx->pc = 0x7832acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7832b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7832B0u;
    {
        const bool branch_taken_0x7832b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7832B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832B0u;
        // 0x7832b4: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832b0) {
            ctx->pc = 0x7832C4u;
            goto label_7832c4;
        }
    }
    ctx->pc = 0x7832B8u;
    // 0x7832b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7832b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7832bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7832BCu;
    {
        const bool branch_taken_0x7832bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7832C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832BCu;
        // 0x7832c0: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832bc) {
            ctx->pc = 0x7832D0u;
            goto label_7832d0;
        }
    }
    ctx->pc = 0x7832C4u;
label_7832c4:
    // 0x7832c4: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x7832c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7832c8: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x7832c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7832cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7832ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7832d0:
    // 0x7832d0: 0x11050024  beq         $t0, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x7832D0u;
    {
        const bool branch_taken_0x7832d0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        ctx->pc = 0x7832D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832D0u;
        // 0x7832d4: 0x16a102d  daddu       $v0, $t3, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832d0) {
            ctx->pc = 0x783364u;
            goto label_783364;
        }
    }
    ctx->pc = 0x7832D8u;
    // 0x7832d8: 0x15000002  bnez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7832D8u;
    {
        const bool branch_taken_0x7832d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7832DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832D8u;
        // 0x7832dc: 0x14b102f  dsubu       $v0, $t2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) - GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832d8) {
            ctx->pc = 0x7832E4u;
            goto label_7832e4;
        }
    }
    ctx->pc = 0x7832E0u;
    // 0x7832e0: 0x16a102f  dsubu       $v0, $t3, $t2
    ctx->pc = 0x7832e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) - GPR_U64(ctx, 10));
label_7832e4:
    // 0x7832e4: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7832E4u;
    {
        const bool branch_taken_0x7832e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7832E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832E4u;
        // 0x7832e8: 0x2182f  dsubu       $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832e4) {
            ctx->pc = 0x7832FCu;
            goto label_7832fc;
        }
    }
    ctx->pc = 0x7832ECu;
    // 0x7832ec: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x7832ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x7832f0: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x7832f0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x7832f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7832F4u;
    {
        const bool branch_taken_0x7832f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7832F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7832F4u;
        // 0x7832f8: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7832f4) {
            ctx->pc = 0x78330Cu;
            goto label_78330c;
        }
    }
    ctx->pc = 0x7832FCu;
label_7832fc:
    // 0x7832fc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x7832fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x783300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x783300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x783304: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x783304u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x783308: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x783308u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_78330c:
    // 0x78330c: 0xdcc50010  ld          $a1, 0x10($a2)
    ctx->pc = 0x78330cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x783310: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783314: 0x21178  dsll        $v0, $v0, 5
    ctx->pc = 0x783314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 5);
    // 0x783318: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x783318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x78331c: 0x64a3ffff  daddiu      $v1, $a1, -0x1
    ctx->pc = 0x78331cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
    // 0x783320: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x783320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x783324: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x783324u;
    {
        const bool branch_taken_0x783324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783324u;
        // 0x783328: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783324) {
            ctx->pc = 0x783374u;
            goto label_783374;
        }
    }
    ctx->pc = 0x78332Cu;
    // 0x78332c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x78332cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783330: 0x52978  dsll        $a1, $a1, 5
    ctx->pc = 0x783330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 5);
    // 0x783334: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x783334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
label_783338:
    // 0x783338: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x783338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x78333c: 0x72078  dsll        $a0, $a3, 1
    ctx->pc = 0x78333cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << 1);
    // 0x783340: 0x6483ffff  daddiu      $v1, $a0, -0x1
    ctx->pc = 0x783340u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)4294967295);
    // 0x783344: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x783344u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x783348: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x783348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78334c: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x78334cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x783350: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x783350u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x783354: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x783354u;
    {
        const bool branch_taken_0x783354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x783358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783354u;
        // 0x783358: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783354) {
            ctx->pc = 0x783338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783338;
        }
    }
    ctx->pc = 0x78335Cu;
    // 0x78335c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x78335Cu;
    {
        const bool branch_taken_0x78335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78335Cu;
        // 0x783360: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78335c) {
            ctx->pc = 0x783374u;
            goto label_783374;
        }
    }
    ctx->pc = 0x783364u;
label_783364:
    // 0x783364: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x783364u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x783368: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x783368u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x78336c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x78336cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783370: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x783370u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
label_783374:
    // 0x783374: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x783374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x783378: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78337c: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x78337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x783380: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x783380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x783384: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x783384u;
    {
        const bool branch_taken_0x783384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783384u;
        // 0x783388: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783384) {
            ctx->pc = 0x7833A8u;
            goto label_7833a8;
        }
    }
    ctx->pc = 0x78338Cu;
    // 0x78338c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x78338cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x783390: 0x5207a  dsrl        $a0, $a1, 1
    ctx->pc = 0x783390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) >> 1);
    // 0x783394: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x783394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x783398: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x783398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x78339c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78339cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7833a0: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x7833a0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x7833a4: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x7833a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_7833a8:
    // 0x7833a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7833A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7833ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7833A8u;
        // 0x7833ac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7833A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7833B0u;
}
