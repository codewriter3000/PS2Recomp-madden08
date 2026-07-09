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

// Function: FUN_0078b118
// Address: 0x78b118 - 0x78b230
void FUN_0078b118_0x78b118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078b118_0x78b118");
#endif

    switch (ctx->pc) {
        case 0x78b134u: goto label_78b134;
        case 0x78b158u: goto label_78b158;
        case 0x78b170u: goto label_78b170;
        case 0x78b1bcu: goto label_78b1bc;
        case 0x78b200u: goto label_78b200;
        case 0x78b20cu: goto label_78b20c;
        default: break;
    }

    ctx->pc = 0x78b118u;

    // 0x78b118: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78b118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x78b11c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78b11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x78b120: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x78b124: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78b124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x78b128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78b128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78b12c: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78B12Cu;
    SET_GPR_U32(ctx, 31, 0x78B134u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78B12Cu, 0x78B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B134u;
label_78b134:
    // 0x78b134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78b134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b138: 0x6000036  bltz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x78B138u;
    {
        const bool branch_taken_0x78b138 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x78B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B138u;
        // 0x78b13c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b138) {
            ctx->pc = 0x78B214u;
            goto label_78b214;
        }
    }
    ctx->pc = 0x78B140u;
    // 0x78b140: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78b140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78b144: 0x245201f8  addiu       $s2, $v0, 0x1F8
    ctx->pc = 0x78b144u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78b148: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x78b148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x78b14c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x78B14Cu;
    {
        const bool branch_taken_0x78b14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B14Cu;
        // 0x78b150: 0x24110090  addiu       $s1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b14c) {
            ctx->pc = 0x78B200u;
            goto label_78b200;
        }
    }
    ctx->pc = 0x78B154u;
    // 0x78b154: 0x0  nop
    ctx->pc = 0x78b154u;
    // NOP
label_78b158:
    // 0x78b158: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x78b158u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b15c: 0x8e4301d4  lw          $v1, 0x1D4($s2)
    ctx->pc = 0x78b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x78b160: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x78b160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b164: 0x624821  addu        $t1, $v1, $v0
    ctx->pc = 0x78b164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78b168: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x78B168u;
    {
        const bool branch_taken_0x78b168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B168u;
        // 0x78b16c: 0x25270004  addiu       $a3, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b168) {
            ctx->pc = 0x78B1C0u;
            goto label_78b1c0;
        }
    }
    ctx->pc = 0x78B170u;
label_78b170:
    // 0x78b170: 0x80c2005d  lb          $v0, 0x5D($a2)
    ctx->pc = 0x78b170u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 93)));
    // 0x78b174: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x78b174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x78b178: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x78B178u;
    {
        const bool branch_taken_0x78b178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B178u;
        // 0x78b17c: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b178) {
            ctx->pc = 0x78B1B8u;
            goto label_78b1b8;
        }
    }
    ctx->pc = 0x78B180u;
    // 0x78b180: 0x8cc20070  lw          $v0, 0x70($a2)
    ctx->pc = 0x78b180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x78b184: 0xa0c3005d  sb          $v1, 0x5D($a2)
    ctx->pc = 0x78b184u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 93), (uint8_t)GPR_U32(ctx, 3));
    // 0x78b188: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x78b188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78b18c: 0x8cc50040  lw          $a1, 0x40($a2)
    ctx->pc = 0x78b18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x78b190: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x78b190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78b194: 0xacc30044  sw          $v1, 0x44($a2)
    ctx->pc = 0x78b194u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 3));
    // 0x78b198: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78B198u;
    {
        const bool branch_taken_0x78b198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b198) {
            ctx->pc = 0x78B19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B198u;
            // 0x78b19c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B1A0u;
            goto label_78b1a0;
        }
    }
    ctx->pc = 0x78B1A0u;
label_78b1a0:
    // 0x78b1a0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x78b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x78b1a4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x78b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x78b1a8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x78b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x78b1ac: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x78b1acu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x78b1b0: 0x1012  mflo        $v0
    ctx->pc = 0x78b1b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x78b1b4: 0xacc2003c  sw          $v0, 0x3C($a2)
    ctx->pc = 0x78b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 2));
label_78b1b8:
    // 0x78b1b8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x78b1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_78b1bc:
    // 0x78b1bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x78b1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_78b1c0:
    // 0x78b1c0: 0x91220023  lbu         $v0, 0x23($t1)
    ctx->pc = 0x78b1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 35)));
    // 0x78b1c4: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x78b1c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78b1c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x78B1C8u;
    {
        const bool branch_taken_0x78b1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B1C8u;
        // 0x78b1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b1c8) {
            ctx->pc = 0x78B204u;
            goto label_78b204;
        }
    }
    ctx->pc = 0x78B1D0u;
    // 0x78b1d0: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x78b1d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x78b1d4: 0x8e4301d4  lw          $v1, 0x1D4($s2)
    ctx->pc = 0x78b1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x78b1d8: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x78b1d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b1dc: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x78b1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78b1e0: 0x80c4005e  lb          $a0, 0x5E($a2)
    ctx->pc = 0x78b1e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 94)));
    // 0x78b1e4: 0x481ffe2  bgez        $a0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x78B1E4u;
    {
        const bool branch_taken_0x78b1e4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x78B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B1E4u;
        // 0x78b1e8: 0x90c3005e  lbu         $v1, 0x5E($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 94)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b1e4) {
            ctx->pc = 0x78B170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b170;
        }
    }
    ctx->pc = 0x78B1ECu;
    // 0x78b1ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x78b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x78b1f0: 0x440fff2  bltz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x78B1F0u;
    {
        const bool branch_taken_0x78b1f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B1F0u;
        // 0x78b1f4: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b1f0) {
            ctx->pc = 0x78B1BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b1bc;
        }
    }
    ctx->pc = 0x78B1F8u;
    // 0x78b1f8: 0xc1e4036  jal         func_7900D8
    ctx->pc = 0x78B1F8u;
    SET_GPR_U32(ctx, 31, 0x78B200u);
    ctx->pc = 0x78B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B1F8u;
    // 0x78b1fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7900D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7900D8u, 0x78B1F8u, 0x78B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B200u;
label_78b200:
    // 0x78b200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78b200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78b204:
    // 0x78b204: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x78B204u;
    SET_GPR_U32(ctx, 31, 0x78B20Cu);
    ctx->pc = 0x78B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B204u;
    // 0x78b208: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x78B204u, 0x78B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B20Cu;
label_78b20c:
    // 0x78b20c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x78B20Cu;
    {
        const bool branch_taken_0x78b20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B20Cu;
        // 0x78b210: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b20c) {
            ctx->pc = 0x78B158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b158;
        }
    }
    ctx->pc = 0x78B214u;
label_78b214:
    // 0x78b214: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78b214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b218: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78b218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78b21c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78b21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78b220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78b220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78b224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78b224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78b228: 0x3e00008  jr          $ra
    ctx->pc = 0x78B228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B228u;
        // 0x78b22c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B230u;
}
