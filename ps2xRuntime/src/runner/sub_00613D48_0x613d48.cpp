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

// Function: sub_00613D48
// Address: 0x613d48 - 0x613df8
void sub_00613D48_0x613d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613D48_0x613d48");
#endif

    switch (ctx->pc) {
        case 0x613d60u: goto label_613d60;
        case 0x613d8cu: goto label_613d8c;
        case 0x613da4u: goto label_613da4;
        case 0x613dc0u: goto label_613dc0;
        case 0x613dd4u: goto label_613dd4;
        default: break;
    }

    ctx->pc = 0x613d48u;

    // 0x613d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x613d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x613d4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x613d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x613d50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x613d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x613d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x613d58: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x613D58u;
    SET_GPR_U32(ctx, 31, 0x613D60u);
    ctx->pc = 0x613D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613D58u;
    // 0x613d5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x613D58u, 0x613D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613D60u;
label_613d60:
    // 0x613d60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x613D60u;
    {
        const bool branch_taken_0x613d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D60u;
        // 0x613d64: 0x93829c64  lbu         $v0, -0x639C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613d60) {
            ctx->pc = 0x613D84u;
            goto label_613d84;
        }
    }
    ctx->pc = 0x613D68u;
    // 0x613d68: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x613d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x613d6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x613D6Cu;
    {
        const bool branch_taken_0x613d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x613D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D6Cu;
        // 0x613d70: 0x93829c64  lbu         $v0, -0x639C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613d6c) {
            ctx->pc = 0x613D84u;
            goto label_613d84;
        }
    }
    ctx->pc = 0x613D74u;
    // 0x613d74: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x613d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x613d78: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x613d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x613d7c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x613d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x613d80: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x613d80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_613d84:
    // 0x613d84: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x613D84u;
    SET_GPR_U32(ctx, 31, 0x613D8Cu);
    ctx->pc = 0x613D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613D84u;
    // 0x613d88: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x613D84u, 0x613D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613D8Cu;
label_613d8c:
    // 0x613d8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x613D8Cu;
    {
        const bool branch_taken_0x613d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D8Cu;
        // 0x613d90: 0x93829c65  lbu         $v0, -0x639B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941797)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613d8c) {
            ctx->pc = 0x613D9Cu;
            goto label_613d9c;
        }
    }
    ctx->pc = 0x613D94u;
    // 0x613d94: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x613d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x613d98: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x613d98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_613d9c:
    // 0x613d9c: 0xc17579c  jal         func_5D5E70
    ctx->pc = 0x613D9Cu;
    SET_GPR_U32(ctx, 31, 0x613DA4u);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x613D9Cu, 0x613DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613DA4u;
label_613da4:
    // 0x613da4: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x613da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x613da8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x613DA8u;
    {
        const bool branch_taken_0x613da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x613da8) {
            ctx->pc = 0x613DB8u;
            goto label_613db8;
        }
    }
    ctx->pc = 0x613DB0u;
    // 0x613db0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x613DB0u;
    {
        const bool branch_taken_0x613db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613DB0u;
        // 0x613db4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613db0) {
            ctx->pc = 0x613DE0u;
            goto label_613de0;
        }
    }
    ctx->pc = 0x613DB8u;
label_613db8:
    // 0x613db8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x613DB8u;
    SET_GPR_U32(ctx, 31, 0x613DC0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x613DB8u, 0x613DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613DC0u;
label_613dc0:
    // 0x613dc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x613dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x613dc4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x613DC4u;
    {
        const bool branch_taken_0x613dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x613DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613DC4u;
        // 0x613dc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613dc4) {
            ctx->pc = 0x613DE4u;
            goto label_613de4;
        }
    }
    ctx->pc = 0x613DCCu;
    // 0x613dcc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x613DCCu;
    SET_GPR_U32(ctx, 31, 0x613DD4u);
    ctx->pc = 0x613DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613DCCu;
    // 0x613dd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x613DCCu, 0x613DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613DD4u;
label_613dd4:
    // 0x613dd4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x613dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x613dd8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x613dd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x613ddc: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x613ddcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_613de0:
    // 0x613de0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x613de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_613de4:
    // 0x613de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x613de8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x613de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x613dec: 0x3e00008  jr          $ra
    ctx->pc = 0x613DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613DECu;
        // 0x613df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613DF4u;
    // 0x613df4: 0x0  nop
    ctx->pc = 0x613df4u;
    // NOP
}
