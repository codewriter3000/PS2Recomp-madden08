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

// Function: sub_003E24C0
// Address: 0x3e24c0 - 0x3e2718
void sub_003E24C0_0x3e24c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E24C0_0x3e24c0");
#endif

    switch (ctx->pc) {
        case 0x3e2504u: goto label_3e2504;
        case 0x3e2510u: goto label_3e2510;
        case 0x3e2544u: goto label_3e2544;
        case 0x3e2578u: goto label_3e2578;
        case 0x3e2590u: goto label_3e2590;
        case 0x3e25c8u: goto label_3e25c8;
        case 0x3e2600u: goto label_3e2600;
        case 0x3e2648u: goto label_3e2648;
        case 0x3e2680u: goto label_3e2680;
        case 0x3e26b4u: goto label_3e26b4;
        case 0x3e2708u: goto label_3e2708;
        default: break;
    }

    ctx->pc = 0x3e24c0u;

    // 0x3e24c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3e24c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3e24c4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3e24c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3e24c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e24c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e24cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3e24ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3e24d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3e24d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3e24d4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3e24d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3e24d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3e24d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e24dc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3e24dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3e24e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e24e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e24e4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3e24e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3e24e8: 0x261101c8  addiu       $s1, $s0, 0x1C8
    ctx->pc = 0x3e24e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x3e24ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3e24ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3e24f0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3e24f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3e24f4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3e24f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3e24f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e24f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e24fc: 0xc0f8882  jal         func_3E2208
    ctx->pc = 0x3E24FCu;
    SET_GPR_U32(ctx, 31, 0x3E2504u);
    ctx->pc = 0x3E2500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E24FCu;
    // 0x3e2500: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2208u, 0x3E24FCu, 0x3E2504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2504u;
label_3e2504:
    // 0x3e2504: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2504u;
    {
        const bool branch_taken_0x3e2504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2504u;
        // 0x3e2508: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2504) {
            ctx->pc = 0x3E2518u;
            goto label_3e2518;
        }
    }
    ctx->pc = 0x3E250Cu;
    // 0x3e250c: 0x0  nop
    ctx->pc = 0x3e250cu;
    // NOP
label_3e2510:
    // 0x3e2510: 0x263100bc  addiu       $s1, $s1, 0xBC
    ctx->pc = 0x3e2510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
    // 0x3e2514: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e2514u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3e2518:
    // 0x3e2518: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x3e2518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e251c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e251cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2520: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x3e2520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e2524: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3E2524u;
    {
        const bool branch_taken_0x3e2524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2524) {
            ctx->pc = 0x3E2528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2524u;
            // 0x3e2528: 0x8e0200a0  lw          $v0, 0xA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2560u;
            goto label_3e2560;
        }
    }
    ctx->pc = 0x3E252Cu;
    // 0x3e252c: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x3e252cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x3e2530: 0x1262fff7  beq         $s3, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3E2530u;
    {
        const bool branch_taken_0x3e2530 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2530u;
        // 0x3e2534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2530) {
            ctx->pc = 0x3E2510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2510;
        }
    }
    ctx->pc = 0x3E2538u;
    // 0x3e2538: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e2538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e253c: 0xc0f8722  jal         func_3E1C88
    ctx->pc = 0x3E253Cu;
    SET_GPR_U32(ctx, 31, 0x3E2544u);
    ctx->pc = 0x3E2540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E253Cu;
    // 0x3e2540: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1C88u, 0x3E253Cu, 0x3E2544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2544u;
label_3e2544:
    // 0x3e2544: 0x8e0301bc  lw          $v1, 0x1BC($s0)
    ctx->pc = 0x3e2544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2548: 0x1072fff1  beq         $v1, $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x3E2548u;
    {
        const bool branch_taken_0x3e2548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x3E254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2548u;
        // 0x3e254c: 0x2c2b021  addu        $s6, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2548) {
            ctx->pc = 0x3E2510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2510;
        }
    }
    ctx->pc = 0x3E2550u;
    // 0x3e2550: 0x920201ad  lbu         $v0, 0x1AD($s0)
    ctx->pc = 0x3e2550u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 429)));
    // 0x3e2554: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E2554u;
    {
        const bool branch_taken_0x3e2554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2554u;
        // 0x3e2558: 0x8e0401c0  lw          $a0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2554) {
            ctx->pc = 0x3E2510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2510;
        }
    }
    ctx->pc = 0x3E255Cu;
    // 0x3e255c: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x3e255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
label_3e2560:
    // 0x3e2560: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E2560u;
    {
        const bool branch_taken_0x3e2560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2560) {
            ctx->pc = 0x3E25ACu;
            goto label_3e25ac;
        }
    }
    ctx->pc = 0x3E2568u;
    // 0x3e2568: 0x18800010  blez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E2568u;
    {
        const bool branch_taken_0x3e2568 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3E256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2568u;
        // 0x3e256c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2568) {
            ctx->pc = 0x3E25ACu;
            goto label_3e25ac;
        }
    }
    ctx->pc = 0x3E2570u;
    // 0x3e2570: 0x261101c8  addiu       $s1, $s0, 0x1C8
    ctx->pc = 0x3e2570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x3e2574: 0x0  nop
    ctx->pc = 0x3e2574u;
    // NOP
label_3e2578:
    // 0x3e2578: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x3e2578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x3e257c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E257Cu;
    {
        const bool branch_taken_0x3e257c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E257Cu;
        // 0x3e2580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e257c) {
            ctx->pc = 0x3E2594u;
            goto label_3e2594;
        }
    }
    ctx->pc = 0x3E2584u;
    // 0x3e2584: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e2584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2588: 0xc0f87f6  jal         func_3E1FD8
    ctx->pc = 0x3E2588u;
    SET_GPR_U32(ctx, 31, 0x3E2590u);
    ctx->pc = 0x3E258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2588u;
    // 0x3e258c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1FD8u, 0x3E2588u, 0x3E2590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2590u;
label_3e2590:
    // 0x3e2590: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x3e2590u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3e2594:
    // 0x3e2594: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x3e2594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e2598: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e2598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3e259c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e259cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e25a0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x3e25a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e25a4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x3E25A4u;
    {
        const bool branch_taken_0x3e25a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E25A4u;
        // 0x3e25a8: 0x263100bc  addiu       $s1, $s1, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e25a4) {
            ctx->pc = 0x3E2578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2578;
        }
    }
    ctx->pc = 0x3E25ACu;
label_3e25ac:
    // 0x3e25ac: 0x18800021  blez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3E25ACu;
    {
        const bool branch_taken_0x3e25ac = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3E25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E25ACu;
        // 0x3e25b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e25ac) {
            ctx->pc = 0x3E2634u;
            goto label_3e2634;
        }
    }
    ctx->pc = 0x3E25B4u;
    // 0x3e25b4: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x3e25b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e25b8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x3e25b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e25bc: 0x26140258  addiu       $s4, $s0, 0x258
    ctx->pc = 0x3e25bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 600));
    // 0x3e25c0: 0x261201c8  addiu       $s2, $s0, 0x1C8
    ctx->pc = 0x3e25c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x3e25c4: 0x0  nop
    ctx->pc = 0x3e25c4u;
    // NOP
label_3e25c8:
    // 0x3e25c8: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x3e25c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x3e25cc: 0x12620014  beq         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3E25CCu;
    {
        const bool branch_taken_0x3e25cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E25CCu;
        // 0x3e25d0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e25cc) {
            ctx->pc = 0x3E2620u;
            goto label_3e2620;
        }
    }
    ctx->pc = 0x3E25D4u;
    // 0x3e25d4: 0x96220090  lhu         $v0, 0x90($s1)
    ctx->pc = 0x3e25d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x3e25d8: 0x545e000a  bnel        $v0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x3E25D8u;
    {
        const bool branch_taken_0x3e25d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x3e25d8) {
            ctx->pc = 0x3E25DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E25D8u;
            // 0x3e25dc: 0x96220096  lhu         $v0, 0x96($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 150)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2604u;
            goto label_3e2604;
        }
    }
    ctx->pc = 0x3E25E0u;
    // 0x3e25e0: 0x56a00008  bnel        $s5, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E25E0u;
    {
        const bool branch_taken_0x3e25e0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e25e0) {
            ctx->pc = 0x3E25E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E25E0u;
            // 0x3e25e4: 0x96220096  lhu         $v0, 0x96($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 150)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2604u;
            goto label_3e2604;
        }
    }
    ctx->pc = 0x3E25E8u;
    // 0x3e25e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e25e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e25ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e25ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e25f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3e25f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e25f4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e25f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e25f8: 0xc0f8896  jal         func_3E2258
    ctx->pc = 0x3E25F8u;
    SET_GPR_U32(ctx, 31, 0x3E2600u);
    ctx->pc = 0x3E25FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E25F8u;
    // 0x3e25fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2258u, 0x3E25F8u, 0x3E2600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2600u;
label_3e2600:
    // 0x3e2600: 0x96220096  lhu         $v0, 0x96($s1)
    ctx->pc = 0x3e2600u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 150)));
label_3e2604:
    // 0x3e2604: 0x8e0301bc  lw          $v1, 0x1BC($s0)
    ctx->pc = 0x3e2604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2608: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x3e2608u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x3e260c: 0x10770004  beq         $v1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E260Cu;
    {
        const bool branch_taken_0x3e260c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x3E2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E260Cu;
        // 0x3e2610: 0x8e0401c0  lw          $a0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e260c) {
            ctx->pc = 0x3E2620u;
            goto label_3e2620;
        }
    }
    ctx->pc = 0x3E2614u;
    // 0x3e2614: 0x920201ad  lbu         $v0, 0x1AD($s0)
    ctx->pc = 0x3e2614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 429)));
    // 0x3e2618: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E2618u;
    {
        const bool branch_taken_0x3e2618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2618) {
            ctx->pc = 0x3E2634u;
            goto label_3e2634;
        }
    }
    ctx->pc = 0x3E2620u;
label_3e2620:
    // 0x3e2620: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e2620u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3e2624: 0x269400bc  addiu       $s4, $s4, 0xBC
    ctx->pc = 0x3e2624u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 188));
    // 0x3e2628: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x3e2628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e262c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x3E262Cu;
    {
        const bool branch_taken_0x3e262c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E262Cu;
        // 0x3e2630: 0x265200bc  addiu       $s2, $s2, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e262c) {
            ctx->pc = 0x3E25C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e25c8;
        }
    }
    ctx->pc = 0x3E2634u;
label_3e2634:
    // 0x3e2634: 0x1880001a  blez        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E2634u;
    {
        const bool branch_taken_0x3e2634 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3E2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2634u;
        // 0x3e2638: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2634) {
            ctx->pc = 0x3E26A0u;
            goto label_3e26a0;
        }
    }
    ctx->pc = 0x3E263Cu;
    // 0x3e263c: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x3e263cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e2640: 0x26140260  addiu       $s4, $s0, 0x260
    ctx->pc = 0x3e2640u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x3e2644: 0x261201c8  addiu       $s2, $s0, 0x1C8
    ctx->pc = 0x3e2644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
label_3e2648:
    // 0x3e2648: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x3e2648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x3e264c: 0x52620010  beql        $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E264Cu;
    {
        const bool branch_taken_0x3e264c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e264c) {
            ctx->pc = 0x3E2650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E264Cu;
            // 0x3e2650: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2690u;
            goto label_3e2690;
        }
    }
    ctx->pc = 0x3E2654u;
    // 0x3e2654: 0x96420098  lhu         $v0, 0x98($s2)
    ctx->pc = 0x3e2654u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x3e2658: 0x14570009  bne         $v0, $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E2658u;
    {
        const bool branch_taken_0x3e2658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x3E265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2658u;
        // 0x3e265c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2658) {
            ctx->pc = 0x3E2680u;
            goto label_3e2680;
        }
    }
    ctx->pc = 0x3E2660u;
    // 0x3e2660: 0x56a00008  bnel        $s5, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E2660u;
    {
        const bool branch_taken_0x3e2660 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2660) {
            ctx->pc = 0x3E2664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2660u;
            // 0x3e2664: 0x9622009e  lhu         $v0, 0x9E($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 158)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2684u;
            goto label_3e2684;
        }
    }
    ctx->pc = 0x3E2668u;
    // 0x3e2668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e2668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e266c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e266cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2670: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3e2670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2674: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e2674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2678: 0xc0f8896  jal         func_3E2258
    ctx->pc = 0x3E2678u;
    SET_GPR_U32(ctx, 31, 0x3E2680u);
    ctx->pc = 0x3E267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2678u;
    // 0x3e267c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2258u, 0x3E2678u, 0x3E2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2680u;
label_3e2680:
    // 0x3e2680: 0x9622009e  lhu         $v0, 0x9E($s1)
    ctx->pc = 0x3e2680u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 158)));
label_3e2684:
    // 0x3e2684: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x3e2684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e2688: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x3e2688u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x3e268c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e268cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3e2690:
    // 0x3e2690: 0x269400bc  addiu       $s4, $s4, 0xBC
    ctx->pc = 0x3e2690u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 188));
    // 0x3e2694: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x3e2694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e2698: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3E2698u;
    {
        const bool branch_taken_0x3e2698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2698u;
        // 0x3e269c: 0x265200bc  addiu       $s2, $s2, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2698) {
            ctx->pc = 0x3E2648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2648;
        }
    }
    ctx->pc = 0x3E26A0u;
label_3e26a0:
    // 0x3e26a0: 0x920201aa  lbu         $v0, 0x1AA($s0)
    ctx->pc = 0x3e26a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 426)));
    // 0x3e26a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E26A4u;
    {
        const bool branch_taken_0x3e26a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E26A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E26A4u;
        // 0x3e26a8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e26a4) {
            ctx->pc = 0x3E26B8u;
            goto label_3e26b8;
        }
    }
    ctx->pc = 0x3E26ACu;
    // 0x3e26ac: 0xc0fe790  jal         func_3F9E40
    ctx->pc = 0x3E26ACu;
    SET_GPR_U32(ctx, 31, 0x3E26B4u);
    ctx->pc = 0x3E26B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E26ACu;
    // 0x3e26b0: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9E40u, 0x3E26ACu, 0x3E26B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E26B4u;
label_3e26b4:
    // 0x3e26b4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3e26b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3e26b8:
    // 0x3e26b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3e26b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e26bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3e26bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e26c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3e26c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e26c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3e26c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e26c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3e26c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e26cc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3e26ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e26d0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3e26d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e26d4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3e26d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e26d8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3e26d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e26dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e26dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e26e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E26E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E26E0u;
        // 0x3e26e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E26E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E26E8u;
    // 0x3e26e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e26e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e26ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e26ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e26f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e26f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e26f4: 0x908201b0  lbu         $v0, 0x1B0($a0)
    ctx->pc = 0x3e26f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 432)));
    // 0x3e26f8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E26F8u;
    {
        const bool branch_taken_0x3e26f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3E26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E26F8u;
        // 0x3e26fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e26f8) {
            ctx->pc = 0x3E270Cu;
            goto label_3e270c;
        }
    }
    ctx->pc = 0x3E2700u;
    // 0x3e2700: 0xc0f8ca0  jal         func_3E3280
    ctx->pc = 0x3E2700u;
    SET_GPR_U32(ctx, 31, 0x3E2708u);
    ctx->pc = 0x3E3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E3280u, 0x3E2700u, 0x3E2708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2708u;
label_3e2708:
    // 0x3e2708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e270c:
    // 0x3e270c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E270Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E270Cu;
        // 0x3e2710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E270Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2714u;
    // 0x3e2714: 0x0  nop
    ctx->pc = 0x3e2714u;
    // NOP
}
