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

// Function: sub_007A78B0
// Address: 0x7a78b0 - 0x7a79d0
void sub_007A78B0_0x7a78b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A78B0_0x7a78b0");
#endif

    switch (ctx->pc) {
        case 0x7a78e0u: goto label_7a78e0;
        case 0x7a78f0u: goto label_7a78f0;
        case 0x7a791cu: goto label_7a791c;
        case 0x7a7924u: goto label_7a7924;
        case 0x7a7938u: goto label_7a7938;
        case 0x7a7940u: goto label_7a7940;
        case 0x7a794cu: goto label_7a794c;
        case 0x7a7958u: goto label_7a7958;
        default: break;
    }

    ctx->pc = 0x7a78b0u;

    // 0x7a78b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a78b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7a78b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a78b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a78b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7a78b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a78bc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a78bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a78c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a78c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a78c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a78c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a78c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a78c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a78cc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a78ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a78d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a78d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a78d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a78d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a78d8: 0xc1eae12  jal         func_7AB848
    ctx->pc = 0x7A78D8u;
    SET_GPR_U32(ctx, 31, 0x7A78E0u);
    ctx->pc = 0x7A78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A78D8u;
    // 0x7a78dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB848u, 0x7A78D8u, 0x7A78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A78E0u;
label_7a78e0:
    // 0x7a78e0: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a78e4: 0x1840002f  blez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7A78E4u;
    {
        const bool branch_taken_0x7a78e4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A78E4u;
        // 0x7a78e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a78e4) {
            ctx->pc = 0x7A79A4u;
            goto label_7a79a4;
        }
    }
    ctx->pc = 0x7A78ECu;
    // 0x7a78ec: 0x8f8458b0  lw          $a0, 0x58B0($gp)
    ctx->pc = 0x7a78ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a78f0:
    // 0x7a78f0: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x7a78f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x7a78f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a78f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a78f8: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x7a78f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7a78fc: 0x14560024  bne         $v0, $s6, . + 4 + (0x24 << 2)
    ctx->pc = 0x7A78FCu;
    {
        const bool branch_taken_0x7a78fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x7A7900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A78FCu;
        // 0x7a7900: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a78fc) {
            ctx->pc = 0x7A7990u;
            goto label_7a7990;
        }
    }
    ctx->pc = 0x7A7904u;
    // 0x7a7904: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x7a7904u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7a7908: 0x14530022  bne         $v0, $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x7A7908u;
    {
        const bool branch_taken_0x7a7908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x7A790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7908u;
        // 0x7a790c: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7908) {
            ctx->pc = 0x7A7994u;
            goto label_7a7994;
        }
    }
    ctx->pc = 0x7A7910u;
    // 0x7a7910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a7910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7914: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7914u;
    SET_GPR_U32(ctx, 31, 0x7A791Cu);
    ctx->pc = 0x7A7918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7914u;
    // 0x7a7918: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7914u, 0x7A791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A791Cu;
label_7a791c:
    // 0x7a791c: 0xc1e9960  jal         func_7A6580
    ctx->pc = 0x7A791Cu;
    SET_GPR_U32(ctx, 31, 0x7A7924u);
    ctx->pc = 0x7A7920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A791Cu;
    // 0x7a7920: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6580u, 0x7A791Cu, 0x7A7924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7924u;
label_7a7924:
    // 0x7a7924: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a7924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7928: 0x1a40001a  blez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A7928u;
    {
        const bool branch_taken_0x7a7928 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7A792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7928u;
        // 0x7a792c: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7928) {
            ctx->pc = 0x7A7994u;
            goto label_7a7994;
        }
    }
    ctx->pc = 0x7A7930u;
    // 0x7a7930: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x7a7930u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7a7934: 0x0  nop
    ctx->pc = 0x7a7934u;
    // NOP
label_7a7938:
    // 0x7a7938: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7938u;
    SET_GPR_U32(ctx, 31, 0x7A7940u);
    ctx->pc = 0x7A793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7938u;
    // 0x7a793c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7938u, 0x7A7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7940u;
label_7a7940:
    // 0x7a7940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a7940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7944: 0xc1e9964  jal         func_7A6590
    ctx->pc = 0x7A7944u;
    SET_GPR_U32(ctx, 31, 0x7A794Cu);
    ctx->pc = 0x7A7948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7944u;
    // 0x7a7948: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6590u, 0x7A7944u, 0x7A794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A794Cu;
label_7a794c:
    // 0x7a794c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a794cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7950: 0xc1eae44  jal         func_7AB910
    ctx->pc = 0x7A7950u;
    SET_GPR_U32(ctx, 31, 0x7A7958u);
    ctx->pc = 0x7A7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7950u;
    // 0x7a7954: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB910u, 0x7A7950u, 0x7A7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7958u;
label_7a7958:
    // 0x7a7958: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a7958u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a795c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A795Cu;
    {
        const bool branch_taken_0x7a795c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A795Cu;
        // 0x7a7960: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a795c) {
            ctx->pc = 0x7A7980u;
            goto label_7a7980;
        }
    }
    ctx->pc = 0x7A7964u;
    // 0x7a7964: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x7a7964u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a7968: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A7968u;
    {
        const bool branch_taken_0x7a7968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7a7968) {
            ctx->pc = 0x7A796Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7968u;
            // 0x7a796c: 0xa4640002  sh          $a0, 0x2($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A797Cu;
            goto label_7a797c;
        }
    }
    ctx->pc = 0x7A7970u;
    // 0x7a7970: 0xa4700002  sh          $s0, 0x2($v1)
    ctx->pc = 0x7a7970u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 16));
    // 0x7a7974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A7974u;
    {
        const bool branch_taken_0x7a7974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7974u;
        // 0x7a7978: 0xa4710000  sh          $s1, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7974) {
            ctx->pc = 0x7A7980u;
            goto label_7a7980;
        }
    }
    ctx->pc = 0x7A797Cu;
label_7a797c:
    // 0x7a797c: 0xa4740000  sh          $s4, 0x0($v1)
    ctx->pc = 0x7a797cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 20));
label_7a7980:
    // 0x7a7980: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a7980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7a7984: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7a7984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7a7988: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7A7988u;
    {
        const bool branch_taken_0x7a7988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a7988) {
            ctx->pc = 0x7A7938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7938;
        }
    }
    ctx->pc = 0x7A7990u;
label_7a7990:
    // 0x7a7990: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a7990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
label_7a7994:
    // 0x7a7994: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x7a7994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7998: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7a7998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a799c: 0x5440ffd4  bnel        $v0, $zero, . + 4 + (-0x2C << 2)
    ctx->pc = 0x7A799Cu;
    {
        const bool branch_taken_0x7a799c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a799c) {
            ctx->pc = 0x7A79A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A799Cu;
            // 0x7a79a0: 0x8f8458b0  lw          $a0, 0x58B0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A78F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a78f0;
        }
    }
    ctx->pc = 0x7A79A4u;
label_7a79a4:
    // 0x7a79a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a79a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a79a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a79a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a79ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a79acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a79b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a79b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a79b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a79b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a79b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a79b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a79bc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a79bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a79c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a79c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a79c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A79C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A79C4u;
        // 0x7a79c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A79C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A79CCu;
    // 0x7a79cc: 0x0  nop
    ctx->pc = 0x7a79ccu;
    // NOP
}
