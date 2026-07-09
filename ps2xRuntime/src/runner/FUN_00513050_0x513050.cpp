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

// Function: FUN_00513050
// Address: 0x513050 - 0x5130ec
void FUN_00513050_0x513050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513050_0x513050");
#endif

    switch (ctx->pc) {
        case 0x51306cu: goto label_51306c;
        case 0x513088u: goto label_513088;
        case 0x5130acu: goto label_5130ac;
        default: break;
    }

    ctx->pc = 0x513050u;

    // 0x513050: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x513050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x513054: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x513054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x513058: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x513058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51305c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51305cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x513060: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x513060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x513064: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x513064u;
    SET_GPR_U32(ctx, 31, 0x51306Cu);
    ctx->pc = 0x513068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513064u;
    // 0x513068: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x513064u, 0x51306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51306Cu;
label_51306c:
    // 0x51306c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x51306cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x513070: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x513070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x513074: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x513074u;
    {
        const bool branch_taken_0x513074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513074u;
        // 0x513078: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513074) {
            ctx->pc = 0x513090u;
            goto label_513090;
        }
    }
    ctx->pc = 0x51307Cu;
    // 0x51307c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51307cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513080: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x513080u;
    SET_GPR_U32(ctx, 31, 0x513088u);
    ctx->pc = 0x513084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513080u;
    // 0x513084: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x513080u, 0x513088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513088u;
label_513088:
    // 0x513088: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x513088u;
    {
        const bool branch_taken_0x513088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513088u;
        // 0x51308c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513088) {
            ctx->pc = 0x5130D8u;
            goto label_5130d8;
        }
    }
    ctx->pc = 0x513090u;
label_513090:
    // 0x513090: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x513090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x513094: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x513094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x513098: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x513098u;
    {
        const bool branch_taken_0x513098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513098u;
        // 0x51309c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513098) {
            ctx->pc = 0x5130B4u;
            goto label_5130b4;
        }
    }
    ctx->pc = 0x5130A0u;
    // 0x5130a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5130a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5130a4: 0xc151888  jal         func_546220
    ctx->pc = 0x5130A4u;
    SET_GPR_U32(ctx, 31, 0x5130ACu);
    ctx->pc = 0x5130A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5130A4u;
    // 0x5130a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x5130A4u, 0x5130ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5130ACu;
label_5130ac:
    // 0x5130ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5130ACu;
    {
        const bool branch_taken_0x5130ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5130B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5130ACu;
        // 0x5130b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5130ac) {
            ctx->pc = 0x5130D8u;
            goto label_5130d8;
        }
    }
    ctx->pc = 0x5130B4u;
label_5130b4:
    // 0x5130b4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5130b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5130b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5130b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5130bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5130bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5130c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5130c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5130c4: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x5130c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5130c8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5130c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5130cc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5130ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5130d0: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5130d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5130d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5130d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5130d8:
    // 0x5130d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5130d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5130dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5130dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5130e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5130e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5130e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5130E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5130E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5130E4u;
        // 0x5130e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5130E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5130ECu;
}
