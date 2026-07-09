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

// Function: FUN_00522930
// Address: 0x522930 - 0x5229d8
void FUN_00522930_0x522930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522930_0x522930");
#endif

    switch (ctx->pc) {
        case 0x52296cu: goto label_52296c;
        case 0x5229c8u: goto label_5229c8;
        default: break;
    }

    ctx->pc = 0x522930u;

    // 0x522930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52293c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52293cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x522940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522944: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x522944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x522948: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x522948u;
    {
        const bool branch_taken_0x522948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x522948) {
            ctx->pc = 0x52294Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522948u;
            // 0x52294c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5229C0u;
            goto label_5229c0;
        }
    }
    ctx->pc = 0x522950u;
    // 0x522950: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x522950u;
    {
        const bool branch_taken_0x522950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x522954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522950u;
        // 0x522954: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522950) {
            ctx->pc = 0x522960u;
            goto label_522960;
        }
    }
    ctx->pc = 0x522958u;
    // 0x522958: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x522958u;
    {
        const bool branch_taken_0x522958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x522958) {
            ctx->pc = 0x52295Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522958u;
            // 0x52295c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5229CCu;
            goto label_5229cc;
        }
    }
    ctx->pc = 0x522960u;
label_522960:
    // 0x522960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x522960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522964: 0xc1ebdae  jal         func_7AF6B8
    ctx->pc = 0x522964u;
    SET_GPR_U32(ctx, 31, 0x52296Cu);
    ctx->pc = 0x522968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522964u;
    // 0x522968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF6B8u, 0x522964u, 0x52296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52296Cu;
label_52296c:
    // 0x52296c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x52296cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x522970: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x522970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x522974: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x522978: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x522978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x52297c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x52297cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x522980: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x522980u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x522984: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x522984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x522988: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x522988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x52298c: 0xae030074  sw          $v1, 0x74($s0)
    ctx->pc = 0x52298cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 3));
    // 0x522990: 0xe600005c  swc1        $f0, 0x5C($s0)
    ctx->pc = 0x522990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x522994: 0xe6010068  swc1        $f1, 0x68($s0)
    ctx->pc = 0x522994u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x522998: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x522998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x52299c: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x52299cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x5229a0: 0xe6000060  swc1        $f0, 0x60($s0)
    ctx->pc = 0x5229a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x5229a4: 0xe6010070  swc1        $f1, 0x70($s0)
    ctx->pc = 0x5229a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x5229a8: 0xe601006c  swc1        $f1, 0x6C($s0)
    ctx->pc = 0x5229a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
    // 0x5229ac: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x5229acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
    // 0x5229b0: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x5229b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x5229b4: 0xae03007c  sw          $v1, 0x7C($s0)
    ctx->pc = 0x5229b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 3));
    // 0x5229b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5229B8u;
    {
        const bool branch_taken_0x5229b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5229BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5229B8u;
        // 0x5229bc: 0xae030078  sw          $v1, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5229b8) {
            ctx->pc = 0x5229C8u;
            goto label_5229c8;
        }
    }
    ctx->pc = 0x5229C0u;
label_5229c0:
    // 0x5229c0: 0xc1ebd30  jal         func_7AF4C0
    ctx->pc = 0x5229C0u;
    SET_GPR_U32(ctx, 31, 0x5229C8u);
    ctx->pc = 0x5229C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5229C0u;
    // 0x5229c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF4C0u, 0x5229C0u, 0x5229C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5229C8u;
label_5229c8:
    // 0x5229c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5229c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5229cc:
    // 0x5229cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5229ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5229d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5229D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5229D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5229D0u;
        // 0x5229d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5229D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5229D8u;
}
