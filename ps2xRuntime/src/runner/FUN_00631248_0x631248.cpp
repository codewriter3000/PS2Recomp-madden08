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

// Function: FUN_00631248
// Address: 0x631248 - 0x631310
void FUN_00631248_0x631248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00631248_0x631248");
#endif

    switch (ctx->pc) {
        case 0x631288u: goto label_631288;
        case 0x631298u: goto label_631298;
        case 0x6312acu: goto label_6312ac;
        case 0x6312bcu: goto label_6312bc;
        case 0x6312d0u: goto label_6312d0;
        default: break;
    }

    ctx->pc = 0x631248u;

    // 0x631248: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x631248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x63124c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x63124cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x631250: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x631250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x631254: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x631254u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631258: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x631258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x63125c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x63125cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631260: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x631260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x631264: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x631264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x631268: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x631268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x63126c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x63126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x631270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x631270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x631274: 0x92620034  lbu         $v0, 0x34($s3)
    ctx->pc = 0x631274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x631278: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x631278u;
    {
        const bool branch_taken_0x631278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631278u;
        // 0x63127c: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631278) {
            ctx->pc = 0x6312E4u;
            goto label_6312e4;
        }
    }
    ctx->pc = 0x631280u;
    // 0x631280: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631280u;
    SET_GPR_U32(ctx, 31, 0x631288u);
    ctx->pc = 0x631284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631280u;
    // 0x631284: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631280u, 0x631288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631288u;
label_631288:
    // 0x631288: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x631288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63128c: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x63128cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x631290: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x631290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x631294: 0x0  nop
    ctx->pc = 0x631294u;
    // NOP
label_631298:
    // 0x631298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x631298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63129c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63129cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6312a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6312a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6312a4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x6312A4u;
    SET_GPR_U32(ctx, 31, 0x6312ACu);
    ctx->pc = 0x6312A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6312A4u;
    // 0x6312a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x6312A4u, 0x6312ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6312ACu;
label_6312ac:
    // 0x6312ac: 0x10560009  beq         $v0, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x6312ACu;
    {
        const bool branch_taken_0x6312ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x6312B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6312ACu;
        // 0x6312b0: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6312ac) {
            ctx->pc = 0x6312D4u;
            goto label_6312d4;
        }
    }
    ctx->pc = 0x6312B4u;
    // 0x6312b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6312B4u;
    SET_GPR_U32(ctx, 31, 0x6312BCu);
    ctx->pc = 0x6312B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6312B4u;
    // 0x6312b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6312B4u, 0x6312BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6312BCu;
label_6312bc:
    // 0x6312bc: 0x54550006  bnel        $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x6312BCu;
    {
        const bool branch_taken_0x6312bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x6312bc) {
            ctx->pc = 0x6312C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6312BCu;
            // 0x6312c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6312D8u;
            goto label_6312d8;
        }
    }
    ctx->pc = 0x6312C4u;
    // 0x6312c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6312c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6312c8: 0xc18c460  jal         func_631180
    ctx->pc = 0x6312C8u;
    SET_GPR_U32(ctx, 31, 0x6312D0u);
    ctx->pc = 0x6312CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6312C8u;
    // 0x6312cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631180u, 0x6312C8u, 0x6312D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6312D0u;
label_6312d0:
    // 0x6312d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6312d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6312d4:
    // 0x6312d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6312d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6312d8:
    // 0x6312d8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x6312d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6312dc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6312DCu;
    {
        const bool branch_taken_0x6312dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6312E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6312DCu;
        // 0x6312e0: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6312dc) {
            ctx->pc = 0x631298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_631298;
        }
    }
    ctx->pc = 0x6312E4u;
label_6312e4:
    // 0x6312e4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6312e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6312e8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6312e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6312ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6312ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6312f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6312f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6312f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6312f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6312f8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6312f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6312fc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6312fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631300: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x631300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x631304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x631304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x631308: 0x3e00008  jr          $ra
    ctx->pc = 0x631308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631308u;
        // 0x63130c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x631308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631310u;
}
