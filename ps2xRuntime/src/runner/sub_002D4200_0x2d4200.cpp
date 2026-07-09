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

// Function: sub_002D4200
// Address: 0x2d4200 - 0x2d4388
void sub_002D4200_0x2d4200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4200_0x2d4200");
#endif

    switch (ctx->pc) {
        case 0x2d4240u: goto label_2d4240;
        case 0x2d4250u: goto label_2d4250;
        case 0x2d4260u: goto label_2d4260;
        case 0x2d4290u: goto label_2d4290;
        case 0x2d42a8u: goto label_2d42a8;
        case 0x2d42b8u: goto label_2d42b8;
        case 0x2d42c8u: goto label_2d42c8;
        case 0x2d42f4u: goto label_2d42f4;
        case 0x2d4310u: goto label_2d4310;
        default: break;
    }

    ctx->pc = 0x2d4200u;

    // 0x2d4200: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d4200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2d4204: 0x8f8208a4  lw          $v0, 0x8A4($gp)
    ctx->pc = 0x2d4204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d4208: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2d4208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2d420c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d420cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d4210: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d4210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4214: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2d4214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2d4218: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d4218u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d421c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2d421cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2d4220: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2d4220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2d4224: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2d4224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2d4228: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2d4228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2d422c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2d422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2d4230: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4230u;
    {
        const bool branch_taken_0x2d4230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4230u;
        // 0x2d4234: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4230) {
            ctx->pc = 0x2D4240u;
            goto label_2d4240;
        }
    }
    ctx->pc = 0x2D4238u;
    // 0x2d4238: 0xc0b50e2  jal         func_2D4388
    ctx->pc = 0x2D4238u;
    SET_GPR_U32(ctx, 31, 0x2D4240u);
    ctx->pc = 0x2D4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4388u, 0x2D4238u, 0x2D4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4240u;
label_2d4240:
    // 0x2d4240: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d4240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d4244: 0xaf8008a8  sw          $zero, 0x8A8($gp)
    ctx->pc = 0x2d4244u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2216), GPR_U32(ctx, 0));
    // 0x2d4248: 0x24507be8  addiu       $s0, $v0, 0x7BE8
    ctx->pc = 0x2d4248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31720));
    // 0x2d424c: 0x0  nop
    ctx->pc = 0x2d424cu;
    // NOP
label_2d4250:
    // 0x2d4250: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d4250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d4254: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d4254u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d4258: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x2D4258u;
    SET_GPR_U32(ctx, 31, 0x2D4260u);
    ctx->pc = 0x2D425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4258u;
    // 0x2d425c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x2D4258u, 0x2D4260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4260u;
label_2d4260:
    // 0x2d4260: 0x8f8308a8  lw          $v1, 0x8A8($gp)
    ctx->pc = 0x2d4260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2216)));
    // 0x2d4264: 0x2a240005  slti        $a0, $s1, 0x5
    ctx->pc = 0x2d4264u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d4268: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d4268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d426c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D426Cu;
    {
        const bool branch_taken_0x2d426c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D426Cu;
        // 0x2d4270: 0xaf8308a8  sw          $v1, 0x8A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d426c) {
            ctx->pc = 0x2D4250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4250;
        }
    }
    ctx->pc = 0x2D4274u;
    // 0x2d4274: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x2d4274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2d4278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d4278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d427c: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x2d427cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d4280: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d4280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4284: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d4284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4288: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2D4288u;
    SET_GPR_U32(ctx, 31, 0x2D4290u);
    ctx->pc = 0x2D428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4288u;
    // 0x2d428c: 0x24170030  addiu       $s7, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2D4288u, 0x2D4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4290u;
label_2d4290:
    // 0x2d4290: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2d4290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2d4294: 0xaf8208a4  sw          $v0, 0x8A4($gp)
    ctx->pc = 0x2d4294u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2212), GPR_U32(ctx, 2));
    // 0x2d4298: 0x24757be8  addiu       $s5, $v1, 0x7BE8
    ctx->pc = 0x2d4298u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 31720));
    // 0x2d429c: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2d429cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d42a0: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x2d42a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2d42a4: 0x0  nop
    ctx->pc = 0x2d42a4u;
    // NOP
label_2d42a8:
    // 0x2d42a8: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x2d42a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d42ac: 0x2151021  addu        $v0, $s0, $s5
    ctx->pc = 0x2d42acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x2d42b0: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x2D42B0u;
    SET_GPR_U32(ctx, 31, 0x2D42B8u);
    ctx->pc = 0x2D42B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D42B0u;
    // 0x2d42b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x2D42B0u, 0x2D42B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D42B8u;
label_2d42b8:
    // 0x2d42b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2d42b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d42bc: 0x18c00022  blez        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x2D42BCu;
    {
        const bool branch_taken_0x2d42bc = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x2D42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D42BCu;
        // 0x2d42c0: 0x2978818  mult        $s1, $s4, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d42bc) {
            ctx->pc = 0x2D4348u;
            goto label_2d4348;
        }
    }
    ctx->pc = 0x2D42C4u;
    // 0x2d42c4: 0x2169021  addu        $s2, $s0, $s6
    ctx->pc = 0x2d42c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_2d42c8:
    // 0x2d42c8: 0x24d0ffff  addiu       $s0, $a2, -0x1
    ctx->pc = 0x2d42c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2d42cc: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2d42ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d42d0: 0x8f8608a4  lw          $a2, 0x8A4($gp)
    ctx->pc = 0x2d42d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d42d4: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x2d42d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x2d42d8: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x2d42d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x2d42dc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x2d42dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2d42e0: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x2d42e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x2d42e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d42e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d42e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d42e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d42ec: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x2D42ECu;
    SET_GPR_U32(ctx, 31, 0x2D42F4u);
    ctx->pc = 0x2D42F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D42ECu;
    // 0x2d42f0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x2D42ECu, 0x2D42F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D42F4u;
label_2d42f4:
    // 0x2d42f4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2d42f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2d42f8: 0x8f8508a4  lw          $a1, 0x8A4($gp)
    ctx->pc = 0x2d42f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d42fc: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x2d42fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2d4300: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2d4300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d4304: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x2d4304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2d4308: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x2D4308u;
    SET_GPR_U32(ctx, 31, 0x2D4310u);
    ctx->pc = 0x2D430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4308u;
    // 0x2d430c: 0x24a50011  addiu       $a1, $a1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x2D4308u, 0x2D4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4310u;
label_2d4310:
    // 0x2d4310: 0x8f8308a4  lw          $v1, 0x8A4($gp)
    ctx->pc = 0x2d4310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d4314: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d4314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4318: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x2d4318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2d431c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2d431cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2d4320: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2d4320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d4324: 0xa062002c  sb          $v0, 0x2C($v1)
    ctx->pc = 0x2d4324u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d4328: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x2d4328u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2d432c: 0x8f8208a4  lw          $v0, 0x8A4($gp)
    ctx->pc = 0x2d432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d4330: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x2d4330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x2d4334: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d4334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d4338: 0xac700024  sw          $s0, 0x24($v1)
    ctx->pc = 0x2d4338u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 16));
    // 0x2d433c: 0xa045002d  sb          $a1, 0x2D($v0)
    ctx->pc = 0x2d433cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 5));
    // 0x2d4340: 0x1cc0ffe1  bgtz        $a2, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2D4340u;
    {
        const bool branch_taken_0x2d4340 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x2D4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4340u;
        // 0x2d4344: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4340) {
            ctx->pc = 0x2D42C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d42c8;
        }
    }
    ctx->pc = 0x2D4348u;
label_2d4348:
    // 0x2d4348: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2d4348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d434c: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x2d434cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d4350: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2D4350u;
    {
        const bool branch_taken_0x2d4350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4350u;
        // 0x2d4354: 0x1180c0  sll         $s0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4350) {
            ctx->pc = 0x2D42A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d42a8;
        }
    }
    ctx->pc = 0x2D4358u;
    // 0x2d4358: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2d4358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d435c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2d435cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d4360: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2d4360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d4364: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2d4364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d4368: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d4368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d436c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2d436cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d4370: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2d4370u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d4374: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2d4374u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d4378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d437c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D437Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D437Cu;
        // 0x2d4380: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D437Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4384u;
    // 0x2d4384: 0x0  nop
    ctx->pc = 0x2d4384u;
    // NOP
}
