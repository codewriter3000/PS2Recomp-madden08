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

// Function: FUN_00383230
// Address: 0x383230 - 0x3832f0
void FUN_00383230_0x383230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383230_0x383230");
#endif

    switch (ctx->pc) {
        case 0x383258u: goto label_383258;
        case 0x383268u: goto label_383268;
        case 0x383288u: goto label_383288;
        case 0x3832c0u: goto label_3832c0;
        case 0x3832d8u: goto label_3832d8;
        default: break;
    }

    ctx->pc = 0x383230u;

    // 0x383230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x383230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x383234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x383234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x383238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x383238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x38323c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38323cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x383240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x383244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38324c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38324cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383250: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383250u;
    SET_GPR_U32(ctx, 31, 0x383258u);
    ctx->pc = 0x383254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383250u;
    // 0x383254: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383250u, 0x383258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383258u;
label_383258:
    // 0x383258: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x383258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    // 0x38325c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38325cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383260: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383260u;
    SET_GPR_U32(ctx, 31, 0x383268u);
    ctx->pc = 0x383264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383260u;
    // 0x383264: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383260u, 0x383268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383268u;
label_383268:
    // 0x383268: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x383268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x38326c: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x38326cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x383270: 0x24500708  addiu       $s0, $v0, 0x708
    ctx->pc = 0x383270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
    // 0x383274: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x383274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x383278: 0x24a50b60  addiu       $a1, $a1, 0xB60
    ctx->pc = 0x383278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2912));
    // 0x38327c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383280: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383280u;
    SET_GPR_U32(ctx, 31, 0x383288u);
    ctx->pc = 0x383284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383280u;
    // 0x383284: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383280u, 0x383288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383288u;
label_383288:
    // 0x383288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x383288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x38328c: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x38328Cu;
    {
        const bool branch_taken_0x38328c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x383290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38328Cu;
        // 0x383290: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38328c) {
            ctx->pc = 0x3832ACu;
            goto label_3832ac;
        }
    }
    ctx->pc = 0x383294u;
    // 0x383294: 0x5642000c  bnel        $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x383294u;
    {
        const bool branch_taken_0x383294 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x383294) {
            ctx->pc = 0x383298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383294u;
            // 0x383298: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3832C8u;
            goto label_3832c8;
        }
    }
    ctx->pc = 0x38329Cu;
    // 0x38329c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38329cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3832a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3832a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3832a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3832A4u;
    {
        const bool branch_taken_0x3832a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3832A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832A4u;
        // 0x3832a8: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3832a4) {
            ctx->pc = 0x3832B8u;
            goto label_3832b8;
        }
    }
    ctx->pc = 0x3832ACu;
label_3832ac:
    // 0x3832ac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3832acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3832b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3832b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3832b4: 0x24a50270  addiu       $a1, $a1, 0x270
    ctx->pc = 0x3832b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
label_3832b8:
    // 0x3832b8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3832B8u;
    SET_GPR_U32(ctx, 31, 0x3832C0u);
    ctx->pc = 0x3832BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3832B8u;
    // 0x3832bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3832B8u, 0x3832C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3832C0u;
label_3832c0:
    // 0x3832c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3832C0u;
    {
        const bool branch_taken_0x3832c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3832C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832C0u;
        // 0x3832c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3832c0) {
            ctx->pc = 0x3832DCu;
            goto label_3832dc;
        }
    }
    ctx->pc = 0x3832C8u;
label_3832c8:
    // 0x3832c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3832c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3832cc: 0x24a50280  addiu       $a1, $a1, 0x280
    ctx->pc = 0x3832ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 640));
    // 0x3832d0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3832D0u;
    SET_GPR_U32(ctx, 31, 0x3832D8u);
    ctx->pc = 0x3832D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3832D0u;
    // 0x3832d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3832D0u, 0x3832D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3832D8u;
label_3832d8:
    // 0x3832d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3832d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3832dc:
    // 0x3832dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3832dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3832e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3832e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3832e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3832e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3832e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3832E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3832ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832E8u;
        // 0x3832ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3832E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3832F0u;
}
