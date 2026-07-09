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

// Function: sub_003F6FF0
// Address: 0x3f6ff0 - 0x3f7130
void sub_003F6FF0_0x3f6ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6FF0_0x3f6ff0");
#endif

    switch (ctx->pc) {
        case 0x3f704cu: goto label_3f704c;
        case 0x3f70c4u: goto label_3f70c4;
        case 0x3f70e4u: goto label_3f70e4;
        case 0x3f70f8u: goto label_3f70f8;
        default: break;
    }

    ctx->pc = 0x3f6ff0u;

    // 0x3f6ff0: 0x27bdfb10  addiu       $sp, $sp, -0x4F0
    ctx->pc = 0x3f6ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966032));
    // 0x3f6ff4: 0x7fb50490  sq          $s5, 0x490($sp)
    ctx->pc = 0x3f6ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 21));
    // 0x3f6ff8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3f6ff8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ffc: 0x7fb004e0  sq          $s0, 0x4E0($sp)
    ctx->pc = 0x3f6ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 16));
    // 0x3f7000: 0x7fb104d0  sq          $s1, 0x4D0($sp)
    ctx->pc = 0x3f7000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 17));
    // 0x3f7004: 0x3c052373  lui         $a1, 0x2373
    ctx->pc = 0x3f7004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9075 << 16));
    // 0x3f7008: 0x7fb204c0  sq          $s2, 0x4C0($sp)
    ctx->pc = 0x3f7008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 18));
    // 0x3f700c: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x3f700cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7010: 0x7fb404a0  sq          $s4, 0x4A0($sp)
    ctx->pc = 0x3f7010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 20));
    // 0x3f7014: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x3f7014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7018: 0x7fb60480  sq          $s6, 0x480($sp)
    ctx->pc = 0x3f7018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 22));
    // 0x3f701c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3f701cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7020: 0x7fb70470  sq          $s7, 0x470($sp)
    ctx->pc = 0x3f7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 23));
    // 0x3f7024: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x3f7024u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7028: 0x7fbe0460  sq          $fp, 0x460($sp)
    ctx->pc = 0x3f7028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 30));
    // 0x3f702c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x3f702cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7030: 0x7fb304b0  sq          $s3, 0x4B0($sp)
    ctx->pc = 0x3f7030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 19));
    // 0x3f7034: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x3f7034u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7038: 0xffbf0450  sd          $ra, 0x450($sp)
    ctx->pc = 0x3f7038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1104), GPR_U64(ctx, 31));
    // 0x3f703c: 0x34a56561  ori         $a1, $a1, 0x6561
    ctx->pc = 0x3f703cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
    // 0x3f7040: 0xafa40440  sw          $a0, 0x440($sp)
    ctx->pc = 0x3f7040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 4));
    // 0x3f7044: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F7044u;
    SET_GPR_U32(ctx, 31, 0x3F704Cu);
    ctx->pc = 0x3F7048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7044u;
    // 0x3f7048: 0x8fb00510  lw          $s0, 0x510($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F7044u, 0x3F704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F704Cu;
label_3f704c:
    // 0x3f704c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3f704cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7050: 0x1660002a  bnez        $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x3F7050u;
    {
        const bool branch_taken_0x3f7050 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7050u;
        // 0x3f7054: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7050) {
            ctx->pc = 0x3F70FCu;
            goto label_3f70fc;
        }
    }
    ctx->pc = 0x3F7058u;
    // 0x3f7058: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F7058u;
    {
        const bool branch_taken_0x3f7058 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7058u;
        // 0x3f705c: 0x8fa204f0  lw          $v0, 0x4F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7058) {
            ctx->pc = 0x3F706Cu;
            goto label_3f706c;
        }
    }
    ctx->pc = 0x3F7060u;
    // 0x3f7060: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f7060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f7064: 0x24501c40  addiu       $s0, $v0, 0x1C40
    ctx->pc = 0x3f7064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 7232));
    // 0x3f7068: 0x8fa204f0  lw          $v0, 0x4F0($sp)
    ctx->pc = 0x3f7068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1264)));
label_3f706c:
    // 0x3f706c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f706cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7070: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x3f7070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x3f7074: 0x24c61cf8  addiu       $a2, $a2, 0x1CF8
    ctx->pc = 0x3f7074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7416));
    // 0x3f7078: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3f7078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x3f707c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3f707cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7080: 0x8fa204f8  lw          $v0, 0x4F8($sp)
    ctx->pc = 0x3f7080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1272)));
    // 0x3f7084: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3f7084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7088: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x3f7088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x3f708c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x3f708cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7090: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x3f7090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x3f7094: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x3f7094u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7098: 0x8fa20500  lw          $v0, 0x500($sp)
    ctx->pc = 0x3f7098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1280)));
    // 0x3f709c: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x3f709cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f70a0: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x3f70a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x3f70a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3f70a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3f70a8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3f70a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3f70ac: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3f70acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f70b0: 0x8fa20508  lw          $v0, 0x508($sp)
    ctx->pc = 0x3f70b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1288)));
    // 0x3f70b4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x3f70b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x3f70b8: 0x8fa20520  lw          $v0, 0x520($sp)
    ctx->pc = 0x3f70b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1312)));
    // 0x3f70bc: 0xc0f7a02  jal         func_3DE808
    ctx->pc = 0x3F70BCu;
    SET_GPR_U32(ctx, 31, 0x3F70C4u);
    ctx->pc = 0x3F70C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F70BCu;
    // 0x3f70c0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE808u, 0x3F70BCu, 0x3F70C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F70C4u;
label_3f70c4:
    // 0x3f70c4: 0x8fa20518  lw          $v0, 0x518($sp)
    ctx->pc = 0x3f70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1304)));
    // 0x3f70c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F70C8u;
    {
        const bool branch_taken_0x3f70c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F70C8u;
        // 0x3f70cc: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f70c8) {
            ctx->pc = 0x3F70E4u;
            goto label_3f70e4;
        }
    }
    ctx->pc = 0x3F70D0u;
    // 0x3f70d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3f70d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f70d4: 0x24c61cb8  addiu       $a2, $a2, 0x1CB8
    ctx->pc = 0x3f70d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7352));
    // 0x3f70d8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3f70d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3f70dc: 0xc0f7518  jal         func_3DD460
    ctx->pc = 0x3F70DCu;
    SET_GPR_U32(ctx, 31, 0x3F70E4u);
    ctx->pc = 0x3F70E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F70DCu;
    // 0x3f70e0: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD460u, 0x3F70DCu, 0x3F70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F70E4u;
label_3f70e4:
    // 0x3f70e4: 0x8fa20440  lw          $v0, 0x440($sp)
    ctx->pc = 0x3f70e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x3f70e8: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3f70e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f70ec: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x3f70ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3f70f0: 0xc0f71f8  jal         func_3DC7E0
    ctx->pc = 0x3F70F0u;
    SET_GPR_U32(ctx, 31, 0x3F70F8u);
    ctx->pc = 0x3F70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F70F0u;
    // 0x3f70f4: 0x24440108  addiu       $a0, $v0, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC7E0u, 0x3F70F0u, 0x3F70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F70F8u;
label_3f70f8:
    // 0x3f70f8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3f70f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f70fc:
    // 0x3f70fc: 0x7bb004e0  lq          $s0, 0x4E0($sp)
    ctx->pc = 0x3f70fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
    // 0x3f7100: 0x7bb104d0  lq          $s1, 0x4D0($sp)
    ctx->pc = 0x3f7100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
    // 0x3f7104: 0x7bb204c0  lq          $s2, 0x4C0($sp)
    ctx->pc = 0x3f7104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
    // 0x3f7108: 0x7bb304b0  lq          $s3, 0x4B0($sp)
    ctx->pc = 0x3f7108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
    // 0x3f710c: 0x7bb404a0  lq          $s4, 0x4A0($sp)
    ctx->pc = 0x3f710cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
    // 0x3f7110: 0x7bb50490  lq          $s5, 0x490($sp)
    ctx->pc = 0x3f7110u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x3f7114: 0x7bb60480  lq          $s6, 0x480($sp)
    ctx->pc = 0x3f7114u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x3f7118: 0x7bb70470  lq          $s7, 0x470($sp)
    ctx->pc = 0x3f7118u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x3f711c: 0x7bbe0460  lq          $fp, 0x460($sp)
    ctx->pc = 0x3f711cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x3f7120: 0xdfbf0450  ld          $ra, 0x450($sp)
    ctx->pc = 0x3f7120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x3f7124: 0x3e00008  jr          $ra
    ctx->pc = 0x3F7124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7124u;
        // 0x3f7128: 0x27bd04f0  addiu       $sp, $sp, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F7124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F712Cu;
    // 0x3f712c: 0x0  nop
    ctx->pc = 0x3f712cu;
    // NOP
}
