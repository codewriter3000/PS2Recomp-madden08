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

// Function: FUN_00523ce0
// Address: 0x523ce0 - 0x523d88
void FUN_00523ce0_0x523ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523ce0_0x523ce0");
#endif

    switch (ctx->pc) {
        case 0x523cfcu: goto label_523cfc;
        case 0x523d24u: goto label_523d24;
        case 0x523d30u: goto label_523d30;
        case 0x523d4cu: goto label_523d4c;
        case 0x523d74u: goto label_523d74;
        default: break;
    }

    ctx->pc = 0x523ce0u;

    // 0x523ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x523ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x523ce4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x523ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x523ce8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x523ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523cec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x523cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x523cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523cf4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x523CF4u;
    SET_GPR_U32(ctx, 31, 0x523CFCu);
    ctx->pc = 0x523CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523CF4u;
    // 0x523cf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x523CF4u, 0x523CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523CFCu;
label_523cfc:
    // 0x523cfc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x523cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523d00: 0xe44100f8  swc1        $f1, 0xF8($v0)
    ctx->pc = 0x523d00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 248), bits); }
    // 0x523d04: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x523d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523d08: 0xe44000fc  swc1        $f0, 0xFC($v0)
    ctx->pc = 0x523d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 252), bits); }
    // 0x523d0c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x523d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523d10: 0xe4410100  swc1        $f1, 0x100($v0)
    ctx->pc = 0x523d10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 256), bits); }
    // 0x523d14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x523d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x523d18: 0xac430110  sw          $v1, 0x110($v0)
    ctx->pc = 0x523d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 3));
    // 0x523d1c: 0xc149318  jal         func_524C60
    ctx->pc = 0x523D1Cu;
    SET_GPR_U32(ctx, 31, 0x523D24u);
    ctx->pc = 0x523D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523D1Cu;
    // 0x523d20: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x523D1Cu, 0x523D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523D24u;
label_523d24:
    // 0x523d24: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x523d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x523d28: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x523D28u;
    SET_GPR_U32(ctx, 31, 0x523D30u);
    ctx->pc = 0x523D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523D28u;
    // 0x523d2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x523D28u, 0x523D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523D30u;
label_523d30:
    // 0x523d30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x523d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x523d34: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x523d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x523d38: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x523d38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x523d3c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x523D3Cu;
    {
        const bool branch_taken_0x523d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x523d3c) {
            ctx->pc = 0x523D64u;
            goto label_523d64;
        }
    }
    ctx->pc = 0x523D44u;
    // 0x523d44: 0xc147480  jal         func_51D200
    ctx->pc = 0x523D44u;
    SET_GPR_U32(ctx, 31, 0x523D4Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x523D44u, 0x523D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523D4Cu;
label_523d4c:
    // 0x523d4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x523D4Cu;
    {
        const bool branch_taken_0x523d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x523d4c) {
            ctx->pc = 0x523D64u;
            goto label_523d64;
        }
    }
    ctx->pc = 0x523D54u;
    // 0x523d54: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x523d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x523d58: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x523d58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x523d5c: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x523d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x523d60: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x523d60u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_523d64:
    // 0x523d64: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x523D64u;
    {
        const bool branch_taken_0x523d64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x523d64) {
            ctx->pc = 0x523D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523D64u;
            // 0x523d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x523D78u;
            goto label_523d78;
        }
    }
    ctx->pc = 0x523D6Cu;
    // 0x523d6c: 0xc148f62  jal         func_523D88
    ctx->pc = 0x523D6Cu;
    SET_GPR_U32(ctx, 31, 0x523D74u);
    ctx->pc = 0x523D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523D6Cu;
    // 0x523d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523D88u, 0x523D6Cu, 0x523D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523D74u;
label_523d74:
    // 0x523d74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x523d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_523d78:
    // 0x523d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x523d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523d80: 0x3e00008  jr          $ra
    ctx->pc = 0x523D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523D80u;
        // 0x523d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523D88u;
}
