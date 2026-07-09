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

// Function: sub_005C4170
// Address: 0x5c4170 - 0x5c4568
void sub_005C4170_0x5c4170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C4170_0x5c4170");
#endif

    switch (ctx->pc) {
        case 0x5c41acu: goto label_5c41ac;
        case 0x5c41b8u: goto label_5c41b8;
        case 0x5c41c8u: goto label_5c41c8;
        case 0x5c41e0u: goto label_5c41e0;
        case 0x5c41f0u: goto label_5c41f0;
        case 0x5c4200u: goto label_5c4200;
        case 0x5c4210u: goto label_5c4210;
        case 0x5c4220u: goto label_5c4220;
        case 0x5c4238u: goto label_5c4238;
        case 0x5c4248u: goto label_5c4248;
        case 0x5c4258u: goto label_5c4258;
        case 0x5c4268u: goto label_5c4268;
        case 0x5c4274u: goto label_5c4274;
        case 0x5c42a8u: goto label_5c42a8;
        case 0x5c42f0u: goto label_5c42f0;
        case 0x5c4318u: goto label_5c4318;
        case 0x5c4358u: goto label_5c4358;
        case 0x5c438cu: goto label_5c438c;
        case 0x5c43c4u: goto label_5c43c4;
        case 0x5c43f4u: goto label_5c43f4;
        case 0x5c4434u: goto label_5c4434;
        case 0x5c4464u: goto label_5c4464;
        case 0x5c449cu: goto label_5c449c;
        case 0x5c44ccu: goto label_5c44cc;
        case 0x5c450cu: goto label_5c450c;
        case 0x5c4534u: goto label_5c4534;
        default: break;
    }

    ctx->pc = 0x5c4170u;

    // 0x5c4170: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5c4170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5c4174: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5c4174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5c4178: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5c4178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5c417c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5c417cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5c4180: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5c4180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5c4184: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c4184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4188: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x5c4188u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c418c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5c418cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5c4190: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5c4190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5c4194: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5c4194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5c4198: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5c4198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5c419c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5c419cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5c41a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5c41a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5c41a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C41A4u;
    SET_GPR_U32(ctx, 31, 0x5C41ACu);
    ctx->pc = 0x5C41A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C41A4u;
    // 0x5c41a8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C41A4u, 0x5C41ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C41ACu;
label_5c41ac:
    // 0x5c41ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c41acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c41b0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C41B0u;
    SET_GPR_U32(ctx, 31, 0x5C41B8u);
    ctx->pc = 0x5C41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C41B0u;
    // 0x5c41b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C41B0u, 0x5C41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C41B8u;
label_5c41b8:
    // 0x5c41b8: 0x5200003d  beql        $s0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x5C41B8u;
    {
        const bool branch_taken_0x5c41b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c41b8) {
            ctx->pc = 0x5C41BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C41B8u;
            // 0x5c41bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C42B0u;
            goto label_5c42b0;
        }
    }
    ctx->pc = 0x5C41C0u;
    // 0x5c41c0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C41C0u;
    SET_GPR_U32(ctx, 31, 0x5C41C8u);
    ctx->pc = 0x5C41C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C41C0u;
    // 0x5c41c4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C41C0u, 0x5C41C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C41C8u;
label_5c41c8:
    // 0x5c41c8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c41c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c41cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c41d0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C41D0u;
    {
        const bool branch_taken_0x5c41d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c41d0) {
            ctx->pc = 0x5C41F8u;
            goto label_5c41f8;
        }
    }
    ctx->pc = 0x5C41D8u;
    // 0x5c41d8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C41D8u;
    SET_GPR_U32(ctx, 31, 0x5C41E0u);
    ctx->pc = 0x5C41DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C41D8u;
    // 0x5c41dc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C41D8u, 0x5C41E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C41E0u;
label_5c41e0:
    // 0x5c41e0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c41e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c41e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c41e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c41e8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C41E8u;
    SET_GPR_U32(ctx, 31, 0x5C41F0u);
    ctx->pc = 0x5C41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C41E8u;
    // 0x5c41ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C41E8u, 0x5C41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C41F0u;
label_5c41f0:
    // 0x5c41f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C41F0u;
    {
        const bool branch_taken_0x5c41f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C41F0u;
        // 0x5c41f4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c41f0) {
            ctx->pc = 0x5C4210u;
            goto label_5c4210;
        }
    }
    ctx->pc = 0x5C41F8u;
label_5c41f8:
    // 0x5c41f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C41F8u;
    SET_GPR_U32(ctx, 31, 0x5C4200u);
    ctx->pc = 0x5C41FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C41F8u;
    // 0x5c41fc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C41F8u, 0x5C4200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4200u;
label_5c4200:
    // 0x5c4200: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4200u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c4204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4208: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4208u;
    SET_GPR_U32(ctx, 31, 0x5C4210u);
    ctx->pc = 0x5C420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4208u;
    // 0x5c420c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4208u, 0x5C4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4210u;
label_5c4210:
    // 0x5c4210: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c4210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c4214: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c4214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c4218: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4218u;
    SET_GPR_U32(ctx, 31, 0x5C4220u);
    ctx->pc = 0x5C421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4218u;
    // 0x5c421c: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4218u, 0x5C4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4220u;
label_5c4220:
    // 0x5c4220: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c4220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c4224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c4224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4228: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C4228u;
    {
        const bool branch_taken_0x5c4228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4228) {
            ctx->pc = 0x5C4250u;
            goto label_5c4250;
        }
    }
    ctx->pc = 0x5C4230u;
    // 0x5c4230: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4230u;
    SET_GPR_U32(ctx, 31, 0x5C4238u);
    ctx->pc = 0x5C4234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4230u;
    // 0x5c4234: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4230u, 0x5C4238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4238u;
label_5c4238:
    // 0x5c4238: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4238u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c423c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4240: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4240u;
    SET_GPR_U32(ctx, 31, 0x5C4248u);
    ctx->pc = 0x5C4244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4240u;
    // 0x5c4244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4240u, 0x5C4248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4248u;
label_5c4248:
    // 0x5c4248: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4248u;
    {
        const bool branch_taken_0x5c4248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4248u;
        // 0x5c424c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4248) {
            ctx->pc = 0x5C4268u;
            goto label_5c4268;
        }
    }
    ctx->pc = 0x5C4250u;
label_5c4250:
    // 0x5c4250: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4250u;
    SET_GPR_U32(ctx, 31, 0x5C4258u);
    ctx->pc = 0x5C4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4250u;
    // 0x5c4254: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4250u, 0x5C4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4258u;
label_5c4258:
    // 0x5c4258: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4258u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c425c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c425cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4260: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4260u;
    SET_GPR_U32(ctx, 31, 0x5C4268u);
    ctx->pc = 0x5C4264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4260u;
    // 0x5c4264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4260u, 0x5C4268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4268u;
label_5c4268:
    // 0x5c4268: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c4268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c426c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C426Cu;
    SET_GPR_U32(ctx, 31, 0x5C4274u);
    ctx->pc = 0x5C4270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C426Cu;
    // 0x5c4270: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C426Cu, 0x5C4274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4274u;
label_5c4274:
    // 0x5c4274: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c4274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c4278: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c4278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c427c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c427cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c4280: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c4280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c4284: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5c4284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5c4288: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c4288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c428c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5c428cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5c4290: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5c4290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c4294: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5c4294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c4298: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5c4298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c429c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5c429cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c42a0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C42A0u;
    SET_GPR_U32(ctx, 31, 0x5C42A8u);
    ctx->pc = 0x5C42A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C42A0u;
    // 0x5c42a4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C42A0u, 0x5C42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C42A8u;
label_5c42a8:
    // 0x5c42a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C42A8u;
    {
        const bool branch_taken_0x5c42a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C42ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C42A8u;
        // 0x5c42ac: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c42a8) {
            ctx->pc = 0x5C42C0u;
            goto label_5c42c0;
        }
    }
    ctx->pc = 0x5C42B0u;
label_5c42b0:
    // 0x5c42b0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5c42b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c42b4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5c42b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c42b8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5c42b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5c42bc: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5c42bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5c42c0:
    // 0x5c42c0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5c42c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c42c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c42c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c42c8: 0x0  nop
    ctx->pc = 0x5c42c8u;
    // NOP
    // 0x5c42cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C42CCu;
    {
        const bool branch_taken_0x5c42cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C42CCu;
        // 0x5c42d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c42cc) {
            ctx->pc = 0x5C42D8u;
            goto label_5c42d8;
        }
    }
    ctx->pc = 0x5C42D4u;
    // 0x5c42d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5c42d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c42d8:
    // 0x5c42d8: 0x163080  sll         $a2, $s6, 2
    ctx->pc = 0x5c42d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c42dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c42dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c42e0: 0x2e63021  addu        $a2, $s7, $a2
    ctx->pc = 0x5c42e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x5c42e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c42e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c42e8: 0xc170fe2  jal         func_5C3F88
    ctx->pc = 0x5C42E8u;
    SET_GPR_U32(ctx, 31, 0x5C42F0u);
    ctx->pc = 0x5C42ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C42E8u;
    // 0x5c42ec: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3F88u, 0x5C42E8u, 0x5C42F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C42F0u;
label_5c42f0:
    // 0x5c42f0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5C42F0u;
    {
        const bool branch_taken_0x5c42f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c42f0) {
            ctx->pc = 0x5C42F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C42F0u;
            // 0x5c42f4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C42F8u;
            goto label_5c42f8;
        }
    }
    ctx->pc = 0x5C42F8u;
label_5c42f8:
    // 0x5c42f8: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5C42F8u;
    {
        const bool branch_taken_0x5c42f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C42F8u;
        // 0x5c42fc: 0x168080  sll         $s0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c42f8) {
            ctx->pc = 0x5C43DCu;
            goto label_5c43dc;
        }
    }
    ctx->pc = 0x5C4300u;
    // 0x5c4300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4304: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x5c4304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x5c4308: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c430c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c430cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4310: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4310u;
    SET_GPR_U32(ctx, 31, 0x5C4318u);
    ctx->pc = 0x5C4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4310u;
    // 0x5c4314: 0x24150013  addiu       $s5, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4310u, 0x5C4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4318u;
label_5c4318:
    // 0x5c4318: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5c4318u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c431c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x5c431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c4320: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5c4320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c4324: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5c4324u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4328: 0xa2140003  sb          $s4, 0x3($s0)
    ctx->pc = 0x5c4328u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 20));
    // 0x5c432c: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x5c432cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c4330: 0xa2150000  sb          $s5, 0x0($s0)
    ctx->pc = 0x5c4330u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c4334: 0x2f18821  addu        $s1, $s7, $s1
    ctx->pc = 0x5c4334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x5c4338: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c4338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c433c: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c433cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c4340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4344: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c4344u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c434c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c434cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4350: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4350u;
    SET_GPR_U32(ctx, 31, 0x5C4358u);
    ctx->pc = 0x5C4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4350u;
    // 0x5c4354: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4350u, 0x5C4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4358u;
label_5c4358:
    // 0x5c4358: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x5c4358u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c435c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x5c435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c4360: 0xa2320002  sb          $s2, 0x2($s1)
    ctx->pc = 0x5c4360u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4364: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5c4364u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4368: 0xa2330000  sb          $s3, 0x0($s1)
    ctx->pc = 0x5c4368u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c436c: 0x168080  sll         $s0, $s6, 2
    ctx->pc = 0x5c436cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c4370: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5c4370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c4374: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x5c4374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x5c4378: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c4378u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c437c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c437cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4380: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4384: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4384u;
    SET_GPR_U32(ctx, 31, 0x5C438Cu);
    ctx->pc = 0x5C4388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4384u;
    // 0x5c4388: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4384u, 0x5C438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C438Cu;
label_5c438c:
    // 0x5c438c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5c438cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c4390: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5c4390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5c4394: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x5c4394u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4398: 0xa2140003  sb          $s4, 0x3($s0)
    ctx->pc = 0x5c4398u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 20));
    // 0x5c439c: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x5c439cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c43a0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5c43a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c43a4: 0x2f18821  addu        $s1, $s7, $s1
    ctx->pc = 0x5c43a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x5c43a8: 0xa2150000  sb          $s5, 0x0($s0)
    ctx->pc = 0x5c43a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c43ac: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c43acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c43b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c43b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c43b4: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c43b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c43b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c43b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c43bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C43BCu;
    SET_GPR_U32(ctx, 31, 0x5C43C4u);
    ctx->pc = 0x5C43C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C43BCu;
    // 0x5c43c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C43BCu, 0x5C43C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C43C4u;
label_5c43c4:
    // 0x5c43c4: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5c43c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c43c8: 0xa2320002  sb          $s2, 0x2($s1)
    ctx->pc = 0x5c43c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c43cc: 0xa2330000  sb          $s3, 0x0($s1)
    ctx->pc = 0x5c43ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c43d0: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x5c43d0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c43d4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5C43D4u;
    {
        const bool branch_taken_0x5c43d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C43D4u;
        // 0x5c43d8: 0xa2320001  sb          $s2, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c43d4) {
            ctx->pc = 0x5C44B4u;
            goto label_5c44b4;
        }
    }
    ctx->pc = 0x5C43DCu;
label_5c43dc:
    // 0x5c43dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c43dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c43e0: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x5c43e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x5c43e4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c43e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c43e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c43e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c43ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C43ECu;
    SET_GPR_U32(ctx, 31, 0x5C43F4u);
    ctx->pc = 0x5C43F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C43ECu;
    // 0x5c43f0: 0x24150013  addiu       $s5, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C43ECu, 0x5C43F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C43F4u;
label_5c43f4:
    // 0x5c43f4: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x5c43f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c43f8: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x5c43f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c43fc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5c43fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c4400: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5c4400u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4404: 0xa2130003  sb          $s3, 0x3($s0)
    ctx->pc = 0x5c4404u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c4408: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x5c4408u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c440c: 0xa2150000  sb          $s5, 0x0($s0)
    ctx->pc = 0x5c440cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c4410: 0x2f18821  addu        $s1, $s7, $s1
    ctx->pc = 0x5c4410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x5c4414: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c4414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c4418: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c4418u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c441c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4420: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c4420u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4428: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c442c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C442Cu;
    SET_GPR_U32(ctx, 31, 0x5C4434u);
    ctx->pc = 0x5C4430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C442Cu;
    // 0x5c4430: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C442Cu, 0x5C4434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4434u;
label_5c4434:
    // 0x5c4434: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x5c4434u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c4438: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x5c4438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c443c: 0xa2320002  sb          $s2, 0x2($s1)
    ctx->pc = 0x5c443cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4440: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5c4440u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4444: 0xa2340000  sb          $s4, 0x0($s1)
    ctx->pc = 0x5c4444u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x5c4448: 0x168080  sll         $s0, $s6, 2
    ctx->pc = 0x5c4448u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c444c: 0xa2320001  sb          $s2, 0x1($s1)
    ctx->pc = 0x5c444cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c4450: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x5c4450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x5c4454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c4458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c445c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C445Cu;
    SET_GPR_U32(ctx, 31, 0x5C4464u);
    ctx->pc = 0x5C4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C445Cu;
    // 0x5c4460: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C445Cu, 0x5C4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4464u;
label_5c4464:
    // 0x5c4464: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5c4464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c4468: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5c4468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5c446c: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x5c446cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4470: 0xa2130003  sb          $s3, 0x3($s0)
    ctx->pc = 0x5c4470u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c4474: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x5c4474u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c4478: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5c4478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c447c: 0x2f18821  addu        $s1, $s7, $s1
    ctx->pc = 0x5c447cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x5c4480: 0xa2150000  sb          $s5, 0x0($s0)
    ctx->pc = 0x5c4480u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c4484: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c4484u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c4488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c4488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c448c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c448cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4494: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4494u;
    SET_GPR_U32(ctx, 31, 0x5C449Cu);
    ctx->pc = 0x5C4498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4494u;
    // 0x5c4498: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4494u, 0x5C449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C449Cu;
label_5c449c:
    // 0x5c449c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5c449cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c44a0: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x5c44a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c44a4: 0xa2320002  sb          $s2, 0x2($s1)
    ctx->pc = 0x5c44a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c44a8: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5c44a8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c44ac: 0xa2340000  sb          $s4, 0x0($s1)
    ctx->pc = 0x5c44acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x5c44b0: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x5c44b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
label_5c44b4:
    // 0x5c44b4: 0x168080  sll         $s0, $s6, 2
    ctx->pc = 0x5c44b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c44b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c44b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c44bc: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x5c44bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x5c44c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c44c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c44c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C44C4u;
    SET_GPR_U32(ctx, 31, 0x5C44CCu);
    ctx->pc = 0x5C44C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C44C4u;
    // 0x5c44c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C44C4u, 0x5C44CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C44CCu;
label_5c44cc:
    // 0x5c44cc: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5c44ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c44d0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x5c44d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c44d4: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x5c44d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c44d8: 0x240600e8  addiu       $a2, $zero, 0xE8
    ctx->pc = 0x5c44d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x5c44dc: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x5c44dcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c44e0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5c44e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c44e4: 0x2f18821  addu        $s1, $s7, $s1
    ctx->pc = 0x5c44e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x5c44e8: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x5c44e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x5c44ec: 0xa2060001  sb          $a2, 0x1($s0)
    ctx->pc = 0x5c44ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x5c44f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c44f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c44f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c44f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c44f8: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x5c44f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c44fc: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x5c44fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4504: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4504u;
    SET_GPR_U32(ctx, 31, 0x5C450Cu);
    ctx->pc = 0x5C4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4504u;
    // 0x5c4508: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4504u, 0x5C450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C450Cu;
label_5c450c:
    // 0x5c450c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5c450cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c4510: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5c4510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5c4514: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x5c4514u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4518: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x5c4518u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c451c: 0x168080  sll         $s0, $s6, 2
    ctx->pc = 0x5c451cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5c4520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4524: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x5c4524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x5c4528: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c452c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C452Cu;
    SET_GPR_U32(ctx, 31, 0x5C4534u);
    ctx->pc = 0x5C4530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C452Cu;
    // 0x5c4530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C452Cu, 0x5C4534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4534u;
label_5c4534:
    // 0x5c4534: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x5c4534u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c4538: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5c4538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c453c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5c453cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c4540: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5c4540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c4544: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5c4544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c4548: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5c4548u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c454c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5c454cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c4550: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5c4550u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c4554: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5c4554u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c4558: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5c4558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c455c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C455Cu;
        // 0x5c4560: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C455Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C4564u;
    // 0x5c4564: 0x0  nop
    ctx->pc = 0x5c4564u;
    // NOP
}
