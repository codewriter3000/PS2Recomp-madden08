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

// Function: FUN_007a6100
// Address: 0x7a6100 - 0x7a63d8
void FUN_007a6100_0x7a6100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a6100_0x7a6100");
#endif

    switch (ctx->pc) {
        case 0x7a6188u: goto label_7a6188;
        case 0x7a61c0u: goto label_7a61c0;
        case 0x7a6220u: goto label_7a6220;
        case 0x7a6280u: goto label_7a6280;
        case 0x7a62a8u: goto label_7a62a8;
        case 0x7a6308u: goto label_7a6308;
        case 0x7a6368u: goto label_7a6368;
        case 0x7a639cu: goto label_7a639c;
        case 0x7a63c0u: goto label_7a63c0;
        case 0x7a63c8u: goto label_7a63c8;
        default: break;
    }

    ctx->pc = 0x7a6100u;

    // 0x7a6100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a6100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a6104: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a6104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a6108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a6108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a610c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a610cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6110: 0x96060006  lhu         $a2, 0x6($s0)
    ctx->pc = 0x7a6110u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a6114: 0x30c21000  andi        $v0, $a2, 0x1000
    ctx->pc = 0x7a6114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4096);
    // 0x7a6118: 0x544000a4  bnel        $v0, $zero, . + 4 + (0xA4 << 2)
    ctx->pc = 0x7A6118u;
    {
        const bool branch_taken_0x7a6118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6118) {
            ctx->pc = 0x7A611Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6118u;
            // 0x7a611c: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A63ACu;
            goto label_7a63ac;
        }
    }
    ctx->pc = 0x7A6120u;
    // 0x7a6120: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7a6120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7a6124: 0x30c50008  andi        $a1, $a2, 0x8
    ctx->pc = 0x7a6124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x7a6128: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7a6128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7a612c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7a612cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7a6130: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7a6130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a6134: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7a6134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7a6138: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7a6138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7a613c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x7a613cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7a6140: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7a6140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7a6144: 0x10a00031  beqz        $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x7A6144u;
    {
        const bool branch_taken_0x7a6144 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6144u;
        // 0x7a6148: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6144) {
            ctx->pc = 0x7A620Cu;
            goto label_7a620c;
        }
    }
    ctx->pc = 0x7A614Cu;
    // 0x7a614c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7a614cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a6150: 0x30c40004  andi        $a0, $a2, 0x4
    ctx->pc = 0x7a6150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x7a6154: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7a6154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a6158: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7a6158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a615c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7a615cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7a6160: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7a6160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7a6164: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7A6164u;
    {
        const bool branch_taken_0x7a6164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6164u;
        // 0x7a6168: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6164) {
            ctx->pc = 0x7A620Cu;
            goto label_7a620c;
        }
    }
    ctx->pc = 0x7A616Cu;
    // 0x7a616c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7a616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a6170: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x7A6170u;
    {
        const bool branch_taken_0x7a6170 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6170u;
        // 0x7a6174: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6170) {
            ctx->pc = 0x7A620Cu;
            goto label_7a620c;
        }
    }
    ctx->pc = 0x7A6178u;
    // 0x7a6178: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x7a6178u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7a617c: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x7a617cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7a6180: 0xca3818  mult        $a3, $a2, $t2
    ctx->pc = 0x7a6180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7a6184: 0x0  nop
    ctx->pc = 0x7a6184u;
    // NOP
label_7a6188:
    // 0x7a6188: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7a6188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a618c: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x7a618cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a6190: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7a6190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a6194: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A6194u;
    {
        const bool branch_taken_0x7a6194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6194u;
        // 0x7a6198: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6194) {
            ctx->pc = 0x7A61F4u;
            goto label_7a61f4;
        }
    }
    ctx->pc = 0x7A619Cu;
    // 0x7a619c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7a619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a61a0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7a61a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x7a61a4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7a61a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a61a8: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x7a61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x7a61ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a61acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a61b0: 0x18600010  blez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A61B0u;
    {
        const bool branch_taken_0x7a61b0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7A61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A61B0u;
        // 0x7a61b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a61b0) {
            ctx->pc = 0x7A61F4u;
            goto label_7a61f4;
        }
    }
    ctx->pc = 0x7A61B8u;
    // 0x7a61b8: 0xc93018  mult        $a2, $a2, $t1
    ctx->pc = 0x7a61b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7a61bc: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x7a61bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_7a61c0:
    // 0x7a61c0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7a61c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7a61c4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7a61c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a61c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a61c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a61cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a61ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a61d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a61d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a61d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7a61d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a61d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a61d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7a61dc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7a61dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a61e0: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x7a61e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7a61e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a61e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a61e8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7a61e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a61ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7A61ECu;
    {
        const bool branch_taken_0x7a61ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A61ECu;
        // 0x7a61f0: 0xc41021  addu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a61ec) {
            ctx->pc = 0x7A61C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a61c0;
        }
    }
    ctx->pc = 0x7A61F4u;
label_7a61f4:
    // 0x7a61f4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7a61f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a61f8: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x7a61f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a61fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6200: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7a6200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a6204: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x7A6204u;
    {
        const bool branch_taken_0x7a6204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6204u;
        // 0x7a6208: 0xca3818  mult        $a3, $a2, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6204) {
            ctx->pc = 0x7A6188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6188;
        }
    }
    ctx->pc = 0x7A620Cu;
label_7a620c:
    // 0x7a620c: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7a620cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a6210: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7A6210u;
    {
        const bool branch_taken_0x7a6210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6210u;
        // 0x7a6214: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6210) {
            ctx->pc = 0x7A6268u;
            goto label_7a6268;
        }
    }
    ctx->pc = 0x7A6218u;
    // 0x7a6218: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7a6218u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a621c: 0x0  nop
    ctx->pc = 0x7a621cu;
    // NOP
label_7a6220:
    // 0x7a6220: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7a6220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7a6224: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A6224u;
    {
        const bool branch_taken_0x7a6224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6224u;
        // 0x7a6228: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6224) {
            ctx->pc = 0x7A623Cu;
            goto label_7a623c;
        }
    }
    ctx->pc = 0x7A622Cu;
    // 0x7a622c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7a622cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7a6230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a6230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a6234: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7A6234u;
    {
        const bool branch_taken_0x7a6234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6234u;
        // 0x7a6238: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6234) {
            ctx->pc = 0x7A6254u;
            goto label_7a6254;
        }
    }
    ctx->pc = 0x7A623Cu;
label_7a623c:
    // 0x7a623c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7a623cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7a6240: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7a6240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7a6244: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a6244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a6248: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a6248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a624c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7a624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a6250: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a6250u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7a6254:
    // 0x7a6254: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7a6254u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a6258: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a6258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a625c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7a625cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a6260: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7A6260u;
    {
        const bool branch_taken_0x7a6260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6260) {
            ctx->pc = 0x7A6264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6260u;
            // 0x7a6264: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6220;
        }
    }
    ctx->pc = 0x7A6268u;
label_7a6268:
    // 0x7a6268: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7a6268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7a626c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6270: 0x18400038  blez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x7A6270u;
    {
        const bool branch_taken_0x7a6270 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6270u;
        // 0x7a6274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6270) {
            ctx->pc = 0x7A6354u;
            goto label_7a6354;
        }
    }
    ctx->pc = 0x7A6278u;
    // 0x7a6278: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x7a6278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7a627c: 0x0  nop
    ctx->pc = 0x7a627cu;
    // NOP
label_7a6280:
    // 0x7a6280: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x7a6280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a6284: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7a6284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7a6288: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x7a6288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a628c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7a628cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a6290: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7a6290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7a6294: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x7a6294u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x7a6298: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a6298u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a629c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A629Cu;
    {
        const bool branch_taken_0x7a629c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A629Cu;
        // 0x7a62a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a629c) {
            ctx->pc = 0x7A62DCu;
            goto label_7a62dc;
        }
    }
    ctx->pc = 0x7A62A4u;
    // 0x7a62a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7a62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7a62a8:
    // 0x7a62a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x7a62a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7a62ac: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7a62acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7a62b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7a62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a62b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a62b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a62b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A62B8u;
    {
        const bool branch_taken_0x7a62b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A62B8u;
        // 0x7a62bc: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a62b8) {
            ctx->pc = 0x7A62C4u;
            goto label_7a62c4;
        }
    }
    ctx->pc = 0x7A62C0u;
    // 0x7a62c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a62c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7a62c4:
    // 0x7a62c4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7a62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a62c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a62c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a62cc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a62ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a62d0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7a62d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a62d4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7A62D4u;
    {
        const bool branch_taken_0x7a62d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a62d4) {
            ctx->pc = 0x7A62D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A62D4u;
            // 0x7a62d8: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A62A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a62a8;
        }
    }
    ctx->pc = 0x7A62DCu;
label_7a62dc:
    // 0x7a62dc: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7a62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a62e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A62E0u;
    {
        const bool branch_taken_0x7a62e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A62E0u;
        // 0x7a62e4: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a62e0) {
            ctx->pc = 0x7A62ECu;
            goto label_7a62ec;
        }
    }
    ctx->pc = 0x7A62E8u;
    // 0x7a62e8: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x7a62e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
label_7a62ec:
    // 0x7a62ec: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7a62ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7a62f0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7a62f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7a62f4: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x7a62f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x7a62f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a62fc: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A62FCu;
    {
        const bool branch_taken_0x7a62fc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A62FCu;
        // 0x7a6300: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a62fc) {
            ctx->pc = 0x7A633Cu;
            goto label_7a633c;
        }
    }
    ctx->pc = 0x7A6304u;
    // 0x7a6304: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7a6304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7a6308:
    // 0x7a6308: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x7a6308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x7a630c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7a630cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7a6310: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7a6310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a6314: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a6314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6318: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A6318u;
    {
        const bool branch_taken_0x7a6318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6318u;
        // 0x7a631c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6318) {
            ctx->pc = 0x7A6324u;
            goto label_7a6324;
        }
    }
    ctx->pc = 0x7A6320u;
    // 0x7a6320: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a6320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7a6324:
    // 0x7a6324: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7a6324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7a6328: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a6328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a632c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a632cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6330: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7a6330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a6334: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7A6334u;
    {
        const bool branch_taken_0x7a6334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6334) {
            ctx->pc = 0x7A6338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6334u;
            // 0x7a6338: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6308;
        }
    }
    ctx->pc = 0x7A633Cu;
label_7a633c:
    // 0x7a633c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7a633cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7a6340: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7a6340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6344: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a6344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6348: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7a6348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a634c: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x7A634Cu;
    {
        const bool branch_taken_0x7a634c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A634Cu;
        // 0x7a6350: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a634c) {
            ctx->pc = 0x7A6280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6280;
        }
    }
    ctx->pc = 0x7A6354u;
label_7a6354:
    // 0x7a6354: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7a6354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7a6358: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a6358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a635c: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7A635Cu;
    {
        const bool branch_taken_0x7a635c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A635Cu;
        // 0x7a6360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a635c) {
            ctx->pc = 0x7A6394u;
            goto label_7a6394;
        }
    }
    ctx->pc = 0x7A6364u;
    // 0x7a6364: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7a6364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7a6368:
    // 0x7a6368: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7a6368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7a636c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a636cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a6370: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a6370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a6374: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a6374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6378: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7a6378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a637c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a637cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7a6380: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7a6380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7a6384: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a6384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6388: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7a6388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a638c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A638Cu;
    {
        const bool branch_taken_0x7a638c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A638Cu;
        // 0x7a6390: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a638c) {
            ctx->pc = 0x7A6368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6368;
        }
    }
    ctx->pc = 0x7A6394u;
label_7a6394:
    // 0x7a6394: 0xc1e9834  jal         func_7A60D0
    ctx->pc = 0x7A6394u;
    SET_GPR_U32(ctx, 31, 0x7A639Cu);
    ctx->pc = 0x7A6398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6394u;
    // 0x7a6398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A60D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A60D0u, 0x7A6394u, 0x7A639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A639Cu;
label_7a639c:
    // 0x7a639c: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7a639cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a63a0: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x7a63a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x7a63a4: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x7a63a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a63a8: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7a63a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7a63ac:
    // 0x7a63ac: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x7a63acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x7a63b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A63B0u;
    {
        const bool branch_taken_0x7a63b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a63b0) {
            ctx->pc = 0x7A63B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A63B0u;
            // 0x7a63b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A63CCu;
            goto label_7a63cc;
        }
    }
    ctx->pc = 0x7A63B8u;
    // 0x7a63b8: 0xc1e98f6  jal         func_7A63D8
    ctx->pc = 0x7A63B8u;
    SET_GPR_U32(ctx, 31, 0x7A63C0u);
    ctx->pc = 0x7A63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A63B8u;
    // 0x7a63bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A63B8u, 0x7A63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A63C0u;
label_7a63c0:
    // 0x7a63c0: 0xc1eae12  jal         func_7AB848
    ctx->pc = 0x7A63C0u;
    SET_GPR_U32(ctx, 31, 0x7A63C8u);
    ctx->pc = 0x7A63C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A63C0u;
    // 0x7a63c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB848u, 0x7A63C0u, 0x7A63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A63C8u;
label_7a63c8:
    // 0x7a63c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a63c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a63cc:
    // 0x7a63cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a63ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a63d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A63D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A63D0u;
        // 0x7a63d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A63D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A63D8u;
}
