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

// Function: sub_0032DCF0
// Address: 0x32dcf0 - 0x32de50
void sub_0032DCF0_0x32dcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DCF0_0x32dcf0");
#endif

    switch (ctx->pc) {
        case 0x32dd5cu: goto label_32dd5c;
        case 0x32dd64u: goto label_32dd64;
        case 0x32dd80u: goto label_32dd80;
        case 0x32dd88u: goto label_32dd88;
        case 0x32ddacu: goto label_32ddac;
        case 0x32ddc8u: goto label_32ddc8;
        case 0x32ddd8u: goto label_32ddd8;
        case 0x32dde0u: goto label_32dde0;
        case 0x32dde8u: goto label_32dde8;
        case 0x32ddf8u: goto label_32ddf8;
        case 0x32de08u: goto label_32de08;
        default: break;
    }

    ctx->pc = 0x32dcf0u;

    // 0x32dcf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32dcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x32dcf4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32dcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x32dcf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32dcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x32dcfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32dcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dd00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32dd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32dd04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32dd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32dd08: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32dd0c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32dd0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32dd10: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x32DD10u;
    {
        const bool branch_taken_0x32dd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD10u;
        // 0x32dd14: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd10) {
            ctx->pc = 0x32DE30u;
            goto label_32de30;
        }
    }
    ctx->pc = 0x32DD18u;
    // 0x32dd18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32dd18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dd1c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32dd20: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x32dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32dd24: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x32dd24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x32dd28: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x32DD28u;
    {
        const bool branch_taken_0x32dd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD28u;
        // 0x32dd2c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd28) {
            ctx->pc = 0x32DE28u;
            goto label_32de28;
        }
    }
    ctx->pc = 0x32DD30u;
    // 0x32dd30: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32dd34: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x32dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x32dd38: 0x2442d180  addiu       $v0, $v0, -0x2E80
    ctx->pc = 0x32dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955392));
    // 0x32dd3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32dd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32dd40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32dd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32dd44: 0x800008  jr          $a0
    ctx->pc = 0x32DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x32DD4Cu: goto label_32dd4c;
            case 0x32DD70u: goto label_32dd70;
            case 0x32DD94u: goto label_32dd94;
            case 0x32DDB4u: goto label_32ddb4;
            case 0x32DE00u: goto label_32de00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DD44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x32DD4Cu;
label_32dd4c:
    // 0x32dd4c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x32dd4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32dd50: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x32dd50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x32dd54: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32DD54u;
    SET_GPR_U32(ctx, 31, 0x32DD5Cu);
    ctx->pc = 0x32DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD54u;
    // 0x32dd58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32DD54u, 0x32DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DD5Cu;
label_32dd5c:
    // 0x32dd5c: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32DD5Cu;
    SET_GPR_U32(ctx, 31, 0x32DD64u);
    ctx->pc = 0x32DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD5Cu;
    // 0x32dd60: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32DD5Cu, 0x32DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DD64u;
label_32dd64:
    // 0x32dd64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32dd64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dd68: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x32DD68u;
    {
        const bool branch_taken_0x32dd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD68u;
        // 0x32dd6c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd68) {
            ctx->pc = 0x32DDF0u;
            goto label_32ddf0;
        }
    }
    ctx->pc = 0x32DD70u;
label_32dd70:
    // 0x32dd70: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x32dd70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32dd74: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x32dd74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x32dd78: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32DD78u;
    SET_GPR_U32(ctx, 31, 0x32DD80u);
    ctx->pc = 0x32DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD78u;
    // 0x32dd7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32DD78u, 0x32DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DD80u;
label_32dd80:
    // 0x32dd80: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32DD80u;
    SET_GPR_U32(ctx, 31, 0x32DD88u);
    ctx->pc = 0x32DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD80u;
    // 0x32dd84: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32DD80u, 0x32DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DD88u;
label_32dd88:
    // 0x32dd88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32dd88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dd8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x32DD8Cu;
    {
        const bool branch_taken_0x32dd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD8Cu;
        // 0x32dd90: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd8c) {
            ctx->pc = 0x32DDF0u;
            goto label_32ddf0;
        }
    }
    ctx->pc = 0x32DD94u;
label_32dd94:
    // 0x32dd94: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x32dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x32dd98: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32dd98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x32dd9c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x32dd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x32dda0: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x32dda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x32dda4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x32DDA4u;
    SET_GPR_U32(ctx, 31, 0x32DDACu);
    ctx->pc = 0x32DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDA4u;
    // 0x32dda8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x32DDA4u, 0x32DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDACu;
label_32ddac:
    // 0x32ddac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DDACu;
    {
        const bool branch_taken_0x32ddac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ddac) {
            ctx->pc = 0x32DDD8u;
            goto label_32ddd8;
        }
    }
    ctx->pc = 0x32DDB4u;
label_32ddb4:
    // 0x32ddb4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x32ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x32ddb8: 0xc44c0008  lwc1        $f12, 0x8($v0)
    ctx->pc = 0x32ddb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32ddbc: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x32ddbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    // 0x32ddc0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x32DDC0u;
    SET_GPR_U32(ctx, 31, 0x32DDC8u);
    ctx->pc = 0x32DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDC0u;
    // 0x32ddc4: 0x2610d170  addiu       $s0, $s0, -0x2E90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x32DDC0u, 0x32DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDC8u;
label_32ddc8:
    // 0x32ddc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ddc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ddcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32ddccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ddd0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x32DDD0u;
    SET_GPR_U32(ctx, 31, 0x32DDD8u);
    ctx->pc = 0x32DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDD0u;
    // 0x32ddd4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x32DDD0u, 0x32DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDD8u;
label_32ddd8:
    // 0x32ddd8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32DDD8u;
    SET_GPR_U32(ctx, 31, 0x32DDE0u);
    ctx->pc = 0x32DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDD8u;
    // 0x32dddc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32DDD8u, 0x32DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDE0u;
label_32dde0:
    // 0x32dde0: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32DDE0u;
    SET_GPR_U32(ctx, 31, 0x32DDE8u);
    ctx->pc = 0x32DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDE0u;
    // 0x32dde4: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32DDE0u, 0x32DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDE8u;
label_32dde8:
    // 0x32dde8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32dde8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ddec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32ddecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32ddf0:
    // 0x32ddf0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x32DDF0u;
    SET_GPR_U32(ctx, 31, 0x32DDF8u);
    ctx->pc = 0x32DDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDF0u;
    // 0x32ddf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x32DDF0u, 0x32DDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDF8u;
label_32ddf8:
    // 0x32ddf8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x32DDF8u;
    {
        const bool branch_taken_0x32ddf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DDF8u;
        // 0x32ddfc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ddf8) {
            ctx->pc = 0x32DE34u;
            goto label_32de34;
        }
    }
    ctx->pc = 0x32DE00u;
label_32de00:
    // 0x32de00: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32DE00u;
    SET_GPR_U32(ctx, 31, 0x32DE08u);
    ctx->pc = 0x32DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DE00u;
    // 0x32de04: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32DE00u, 0x32DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DE08u;
label_32de08:
    // 0x32de08: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x32de08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x32de0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32de0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32de10: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x32de10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x32de14: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x32DE14u;
    {
        const bool branch_taken_0x32de14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32de14) {
            ctx->pc = 0x32DE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DE14u;
            // 0x32de18: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DE20u;
            goto label_32de20;
        }
    }
    ctx->pc = 0x32DE1Cu;
    // 0x32de1c: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x32de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_32de20:
    // 0x32de20: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x32de20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x32de24: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x32de24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_32de28:
    // 0x32de28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32DE28u;
    {
        const bool branch_taken_0x32de28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE28u;
        // 0x32de2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de28) {
            ctx->pc = 0x32DE34u;
            goto label_32de34;
        }
    }
    ctx->pc = 0x32DE30u;
label_32de30:
    // 0x32de30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32de30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32de34:
    // 0x32de34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32de34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32de38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32de38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32de3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32de3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32de40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32de40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32de44: 0x3e00008  jr          $ra
    ctx->pc = 0x32DE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE44u;
        // 0x32de48: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DE4Cu;
    // 0x32de4c: 0x0  nop
    ctx->pc = 0x32de4cu;
    // NOP
}
