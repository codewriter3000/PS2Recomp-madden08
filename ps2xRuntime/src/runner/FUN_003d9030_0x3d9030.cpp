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

// Function: FUN_003d9030
// Address: 0x3d9030 - 0x3d9148
void FUN_003d9030_0x3d9030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d9030_0x3d9030");
#endif

    switch (ctx->pc) {
        case 0x3d9080u: goto label_3d9080;
        case 0x3d9098u: goto label_3d9098;
        case 0x3d90fcu: goto label_3d90fc;
        case 0x3d910cu: goto label_3d910c;
        case 0x3d9120u: goto label_3d9120;
        default: break;
    }

    ctx->pc = 0x3d9030u;

    // 0x3d9030: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3d9030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3d9034: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3d9034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3d9038: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3d9038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3d903c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3d903cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9040: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3d9040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3d9044: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3d9044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9048: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3d9048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3d904c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3d904cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3d9050: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3d9050u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9054: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3d9054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3d9058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d9058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d905c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3d905cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3d9060: 0x8ed41a14  lw          $s4, 0x1A14($s6)
    ctx->pc = 0x3d9060u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 6676)));
    // 0x3d9064: 0x1280002e  beqz        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x3D9064u;
    {
        const bool branch_taken_0x3d9064 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9064u;
        // 0x3d9068: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9064) {
            ctx->pc = 0x3D9120u;
            goto label_3d9120;
        }
    }
    ctx->pc = 0x3D906Cu;
    // 0x3d906c: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x3d906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3d9070: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3D9070u;
    {
        const bool branch_taken_0x3d9070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9070u;
        // 0x3d9074: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9070) {
            ctx->pc = 0x3D9124u;
            goto label_3d9124;
        }
    }
    ctx->pc = 0x3D9078u;
    // 0x3d9078: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D9078u;
    SET_GPR_U32(ctx, 31, 0x3D9080u);
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D9078u, 0x3D9080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9080u;
label_3d9080:
    // 0x3d9080: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d9080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9084: 0x12600027  beqz        $s3, . + 4 + (0x27 << 2)
    ctx->pc = 0x3D9084u;
    {
        const bool branch_taken_0x3d9084 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9084u;
        // 0x3d9088: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9084) {
            ctx->pc = 0x3D9124u;
            goto label_3d9124;
        }
    }
    ctx->pc = 0x3D908Cu;
    // 0x3d908c: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x3d908cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d9090: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D9090u;
    SET_GPR_U32(ctx, 31, 0x3D9098u);
    ctx->pc = 0x3D9094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9090u;
    // 0x3d9094: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D9090u, 0x3D9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9098u;
label_3d9098:
    // 0x3d9098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d9098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d909c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3D909Cu;
    {
        const bool branch_taken_0x3d909c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D909Cu;
        // 0x3d90a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d909c) {
            ctx->pc = 0x3D9120u;
            goto label_3d9120;
        }
    }
    ctx->pc = 0x3D90A4u;
    // 0x3d90a4: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D90A4u;
    {
        const bool branch_taken_0x3d90a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d90a4) {
            ctx->pc = 0x3D90A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D90A4u;
            // 0x3d90a8: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D90ACu;
            goto label_3d90ac;
        }
    }
    ctx->pc = 0x3D90ACu;
label_3d90ac:
    // 0x3d90ac: 0x52420001  beql        $s2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D90ACu;
    {
        const bool branch_taken_0x3d90ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d90ac) {
            ctx->pc = 0x3D90B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D90ACu;
            // 0x3d90b0: 0x8e120018  lw          $s2, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D90B4u;
            goto label_3d90b4;
        }
    }
    ctx->pc = 0x3D90B4u;
label_3d90b4:
    // 0x3d90b4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3d90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3d90b8: 0x56a20008  bnel        $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D90B8u;
    {
        const bool branch_taken_0x3d90b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d90b8) {
            ctx->pc = 0x3D90BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D90B8u;
            // 0x3d90bc: 0xae110014  sw          $s1, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D90DCu;
            goto label_3d90dc;
        }
    }
    ctx->pc = 0x3D90C0u;
    // 0x3d90c0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3d90c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3d90c4: 0x56220005  bnel        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D90C4u;
    {
        const bool branch_taken_0x3d90c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d90c4) {
            ctx->pc = 0x3D90C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D90C4u;
            // 0x3d90c8: 0xae110014  sw          $s1, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D90DCu;
            goto label_3d90dc;
        }
    }
    ctx->pc = 0x3D90CCu;
    // 0x3d90cc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3d90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3d90d0: 0x52420014  beql        $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3D90D0u;
    {
        const bool branch_taken_0x3d90d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d90d0) {
            ctx->pc = 0x3D90D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D90D0u;
            // 0x3d90d4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D9124u;
            goto label_3d9124;
        }
    }
    ctx->pc = 0x3D90D8u;
    // 0x3d90d8: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x3d90d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_3d90dc:
    // 0x3d90dc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d90dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d90e0: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x3d90e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
    // 0x3d90e4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d90e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d90e8: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x3d90e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x3d90ec: 0x24c60300  addiu       $a2, $a2, 0x300
    ctx->pc = 0x3d90ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 768));
    // 0x3d90f0: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3d90f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x3d90f4: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D90F4u;
    SET_GPR_U32(ctx, 31, 0x3D90FCu);
    ctx->pc = 0x3D90F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D90F4u;
    // 0x3d90f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D90F4u, 0x3D90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D90FCu;
label_3d90fc:
    // 0x3d90fc: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x3d90fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d9100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d9100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9104: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D9104u;
    SET_GPR_U32(ctx, 31, 0x3D910Cu);
    ctx->pc = 0x3D9108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9104u;
    // 0x3d9108: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D9104u, 0x3D910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D910Cu;
label_3d910c:
    // 0x3d910c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3d910cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9110: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d9110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9118: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D9118u;
    SET_GPR_U32(ctx, 31, 0x3D9120u);
    ctx->pc = 0x3D911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9118u;
    // 0x3d911c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D9118u, 0x3D9120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9120u;
label_3d9120:
    // 0x3d9120: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3d9120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3d9124:
    // 0x3d9124: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3d9124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d9128: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3d9128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d912c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3d912cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d9130: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3d9130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d9134: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3d9134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d9138: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3d9138u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d913c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d913cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d9140: 0x3e00008  jr          $ra
    ctx->pc = 0x3D9140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D9144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9140u;
        // 0x3d9144: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D9148u;
}
