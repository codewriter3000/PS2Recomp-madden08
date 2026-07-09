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

// Function: sub_0024DB78
// Address: 0x24db78 - 0x24dd20
void sub_0024DB78_0x24db78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DB78_0x24db78");
#endif

    switch (ctx->pc) {
        case 0x24dbb4u: goto label_24dbb4;
        case 0x24dbf0u: goto label_24dbf0;
        case 0x24dc30u: goto label_24dc30;
        case 0x24dc40u: goto label_24dc40;
        case 0x24dc68u: goto label_24dc68;
        case 0x24dc78u: goto label_24dc78;
        case 0x24dc9cu: goto label_24dc9c;
        case 0x24dcacu: goto label_24dcac;
        case 0x24dcc0u: goto label_24dcc0;
        case 0x24dcdcu: goto label_24dcdc;
        case 0x24dcf8u: goto label_24dcf8;
        default: break;
    }

    ctx->pc = 0x24db78u;

    // 0x24db78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24db78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24db7c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24db80: 0x90431e00  lbu         $v1, 0x1E00($v0)
    ctx->pc = 0x24db80u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x151E00u));
    // 0x24db84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x24db84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x24db88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x24db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x24db8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24db8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x24db90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x24db94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24db94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24db98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24db9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24dba0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x24dba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x24dba4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x24dba4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24dba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24DBACu;
    SET_GPR_U32(ctx, 31, 0x24DBB4u);
    ctx->pc = 0x24DBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBACu;
    // 0x24dbb0: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24DBACu, 0x24DBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBB4u;
label_24dbb4:
    // 0x24dbb4: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x24dbb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24dbb8: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x24DBB8u;
    {
        const bool branch_taken_0x24dbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DBB8u;
        // 0x24dbbc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dbb8) {
            ctx->pc = 0x24DD00u;
            goto label_24dd00;
        }
    }
    ctx->pc = 0x24DBC0u;
    // 0x24dbc0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24dbc4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x24dbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x24dbc8: 0x24421f50  addiu       $v0, $v0, 0x1F50
    ctx->pc = 0x24dbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8016));
    // 0x24dbcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24dbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24dbd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24dbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24dbd4: 0x800008  jr          $a0
    ctx->pc = 0x24DBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24DBDCu: goto label_24dbdc;
            case 0x24DBF8u: goto label_24dbf8;
            case 0x24DC4Cu: goto label_24dc4c;
            case 0x24DC84u: goto label_24dc84;
            case 0x24DCB8u: goto label_24dcb8;
            case 0x24DCE4u: goto label_24dce4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DBD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24DBDCu;
label_24dbdc:
    // 0x24dbdc: 0x8f85e59c  lw          $a1, -0x1A64($gp)
    ctx->pc = 0x24dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dbe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbe4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dbe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbe8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DBE8u;
    SET_GPR_U32(ctx, 31, 0x24DBF0u);
    ctx->pc = 0x24DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBE8u;
    // 0x24dbec: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DBE8u, 0x24DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBF0u;
label_24dbf0:
    // 0x24dbf0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x24DBF0u;
    {
        const bool branch_taken_0x24dbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DBF0u;
        // 0x24dbf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dbf0) {
            ctx->pc = 0x24DD04u;
            goto label_24dd04;
        }
    }
    ctx->pc = 0x24DBF8u;
label_24dbf8:
    // 0x24dbf8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24dbfc: 0x8f84e59c  lw          $a0, -0x1A64($gp)
    ctx->pc = 0x24dbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dc00: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24DC00u;
    {
        const bool branch_taken_0x24dc00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dc00) {
            ctx->pc = 0x24DC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24DC00u;
            // 0x24dc04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24DC08u;
            goto label_24dc08;
        }
    }
    ctx->pc = 0x24DC08u;
label_24dc08:
    // 0x24dc08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24dc0c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x24dc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24dc10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24dc14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24dc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc18: 0x24a5bd18  addiu       $a1, $a1, -0x42E8
    ctx->pc = 0x24dc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950168));
    // 0x24dc1c: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x24dc1cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24dc20: 0x3012  mflo        $a2
    ctx->pc = 0x24dc20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x24dc24: 0x3810  mfhi        $a3
    ctx->pc = 0x24dc24u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x24dc28: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24DC28u;
    SET_GPR_U32(ctx, 31, 0x24DC30u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24DC28u, 0x24DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC30u;
label_24dc30:
    // 0x24dc30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dc34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DC38u;
    SET_GPR_U32(ctx, 31, 0x24DC40u);
    ctx->pc = 0x24DC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC38u;
    // 0x24dc3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DC38u, 0x24DC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC40u;
label_24dc40:
    // 0x24dc40: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dc44: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x24DC44u;
    {
        const bool branch_taken_0x24dc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC44u;
        // 0x24dc48: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc44) {
            ctx->pc = 0x24DD04u;
            goto label_24dd04;
        }
    }
    ctx->pc = 0x24DC4Cu;
label_24dc4c:
    // 0x24dc4c: 0x8f82e59c  lw          $v0, -0x1A64($gp)
    ctx->pc = 0x24dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dc50: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24dc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24dc54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24dc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc58: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x24dc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x24dc5c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x24dc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24dc60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24DC60u;
    SET_GPR_U32(ctx, 31, 0x24DC68u);
    ctx->pc = 0x24DC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC60u;
    // 0x24dc64: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24DC60u, 0x24DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC68u;
label_24dc68:
    // 0x24dc68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DC70u;
    SET_GPR_U32(ctx, 31, 0x24DC78u);
    ctx->pc = 0x24DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC70u;
    // 0x24dc74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DC70u, 0x24DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC78u;
label_24dc78:
    // 0x24dc78: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dc7c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24DC7Cu;
    {
        const bool branch_taken_0x24dc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC7Cu;
        // 0x24dc80: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc7c) {
            ctx->pc = 0x24DD04u;
            goto label_24dd04;
        }
    }
    ctx->pc = 0x24DC84u;
label_24dc84:
    // 0x24dc84: 0x8f82e59c  lw          $v0, -0x1A64($gp)
    ctx->pc = 0x24dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dc88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24dc8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc90: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x24dc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x24dc94: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24DC94u;
    SET_GPR_U32(ctx, 31, 0x24DC9Cu);
    ctx->pc = 0x24DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC94u;
    // 0x24dc98: 0x8c46000c  lw          $a2, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24DC94u, 0x24DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC9Cu;
label_24dc9c:
    // 0x24dc9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dca0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dca4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DCA4u;
    SET_GPR_U32(ctx, 31, 0x24DCACu);
    ctx->pc = 0x24DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCA4u;
    // 0x24dca8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DCA4u, 0x24DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCACu;
label_24dcac:
    // 0x24dcac: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dcb0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24DCB0u;
    {
        const bool branch_taken_0x24dcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DCB0u;
        // 0x24dcb4: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dcb0) {
            ctx->pc = 0x24DD04u;
            goto label_24dd04;
        }
    }
    ctx->pc = 0x24DCB8u;
label_24dcb8:
    // 0x24dcb8: 0xc0936d0  jal         func_24DB40
    ctx->pc = 0x24DCB8u;
    SET_GPR_U32(ctx, 31, 0x24DCC0u);
    ctx->pc = 0x24DCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCB8u;
    // 0x24dcbc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB40u, 0x24DCB8u, 0x24DCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCC0u;
label_24dcc0:
    // 0x24dcc0: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dcc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcc8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x24dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x24dccc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24dcccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcd4: 0xc1b448c  jal         func_6D1230
    ctx->pc = 0x24DCD4u;
    SET_GPR_U32(ctx, 31, 0x24DCDCu);
    ctx->pc = 0x24DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCD4u;
    // 0x24dcd8: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1230u, 0x24DCD4u, 0x24DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCDCu;
label_24dcdc:
    // 0x24dcdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24DCDCu;
    {
        const bool branch_taken_0x24dcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DCDCu;
        // 0x24dce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dcdc) {
            ctx->pc = 0x24DD04u;
            goto label_24dd04;
        }
    }
    ctx->pc = 0x24DCE4u;
label_24dce4:
    // 0x24dce4: 0x8f82e59c  lw          $v0, -0x1A64($gp)
    ctx->pc = 0x24dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24dce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcf0: 0xc093766  jal         func_24DD98
    ctx->pc = 0x24DCF0u;
    SET_GPR_U32(ctx, 31, 0x24DCF8u);
    ctx->pc = 0x24DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCF0u;
    // 0x24dcf4: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DD98u, 0x24DCF0u, 0x24DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCF8u;
label_24dcf8:
    // 0x24dcf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24DCF8u;
    {
        const bool branch_taken_0x24dcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DCF8u;
        // 0x24dcfc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dcf8) {
            ctx->pc = 0x24DD08u;
            goto label_24dd08;
        }
    }
    ctx->pc = 0x24DD00u;
label_24dd00:
    // 0x24dd00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24dd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24dd04:
    // 0x24dd04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x24dd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_24dd08:
    // 0x24dd08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x24dd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24dd0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x24dd0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24dd10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24dd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dd14: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD14u;
        // 0x24dd18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD1Cu;
    // 0x24dd1c: 0x0  nop
    ctx->pc = 0x24dd1cu;
    // NOP
}
