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

// Function: FUN_00192860
// Address: 0x192860 - 0x192a20
void FUN_00192860_0x192860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192860_0x192860");
#endif

    switch (ctx->pc) {
        case 0x192960u: goto label_192960;
        case 0x192988u: goto label_192988;
        case 0x1929c4u: goto label_1929c4;
        case 0x1929e8u: goto label_1929e8;
        default: break;
    }

    ctx->pc = 0x192860u;

    // 0x192860: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x192860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x192864: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x192864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192868: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x192868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x19286c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19286cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192870: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x192870u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192874: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x192874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x192878: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x192878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x19287c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19287cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192880: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x192880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x192884: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x192884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x192888: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x192888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x19288c: 0x24470024  addiu       $a3, $v0, 0x24
    ctx->pc = 0x19288cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x192890: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x192890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x192894: 0x24480038  addiu       $t0, $v0, 0x38
    ctx->pc = 0x192894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x192898: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x192898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x19289c: 0x2449003c  addiu       $t1, $v0, 0x3C
    ctx->pc = 0x19289cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x1928a0: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1928a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1928a4: 0x244a005c  addiu       $t2, $v0, 0x5C
    ctx->pc = 0x1928a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    // 0x1928a8: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1928a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1928ac: 0x244b0034  addiu       $t3, $v0, 0x34
    ctx->pc = 0x1928acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x1928b0: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x1928b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1928b4: 0x244c002c  addiu       $t4, $v0, 0x2C
    ctx->pc = 0x1928b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1928b8: 0x244d0028  addiu       $t5, $v0, 0x28
    ctx->pc = 0x1928b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1928bc: 0x244e0044  addiu       $t6, $v0, 0x44
    ctx->pc = 0x1928bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x1928c0: 0x244f0048  addiu       $t7, $v0, 0x48
    ctx->pc = 0x1928c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x1928c4: 0x24500050  addiu       $s0, $v0, 0x50
    ctx->pc = 0x1928c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1928c8: 0x24510054  addiu       $s1, $v0, 0x54
    ctx->pc = 0x1928c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x1928cc: 0x24520040  addiu       $s2, $v0, 0x40
    ctx->pc = 0x1928ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1928d0: 0x2453004c  addiu       $s3, $v0, 0x4C
    ctx->pc = 0x1928d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x1928d4: 0x24540058  addiu       $s4, $v0, 0x58
    ctx->pc = 0x1928d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    // 0x1928d8: 0x24550030  addiu       $s5, $v0, 0x30
    ctx->pc = 0x1928d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1928dc: 0x24560068  addiu       $s6, $v0, 0x68
    ctx->pc = 0x1928dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x1928e0: 0x2457006c  addiu       $s7, $v0, 0x6C
    ctx->pc = 0x1928e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    // 0x1928e4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1928e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1928e8: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1928e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1928ec: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x1928ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x1928f0: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x1928f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x1928f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1928f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1928f8: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1928f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1928fc: 0x24a556f8  addiu       $a1, $a1, 0x56F8
    ctx->pc = 0x1928fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22264));
    // 0x192900: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x192900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x192904: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x192904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x192908: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x192908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x19290c: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x19290cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x192910: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x192910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x192914: 0x24c9000c  addiu       $t1, $a2, 0xC
    ctx->pc = 0x192914u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x192918: 0xafbe00a0  sw          $fp, 0xA0($sp)
    ctx->pc = 0x192918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 30));
    // 0x19291c: 0x24ca0010  addiu       $t2, $a2, 0x10
    ctx->pc = 0x19291cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x192920: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x192920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x192924: 0x24cb0014  addiu       $t3, $a2, 0x14
    ctx->pc = 0x192924u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x192928: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x192928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x19292c: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x19292cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x192930: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x192930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x192934: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x192934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x192938: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x192938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x19293c: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x19293cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x192940: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x192940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x192944: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x192944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x192948: 0xafb40078  sw          $s4, 0x78($sp)
    ctx->pc = 0x192948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 20));
    // 0x19294c: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x19294cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
    // 0x192950: 0xafb60088  sw          $s6, 0x88($sp)
    ctx->pc = 0x192950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 22));
    // 0x192954: 0xafb70090  sw          $s7, 0x90($sp)
    ctx->pc = 0x192954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
    // 0x192958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192958u;
    SET_GPR_U32(ctx, 31, 0x192960u);
    ctx->pc = 0x19295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192958u;
    // 0x19295c: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192958u, 0x192960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192960u;
label_192960:
    // 0x192960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x192960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192964: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x192964u;
    {
        const bool branch_taken_0x192964 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x192968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192964u;
        // 0x192968: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192964) {
            ctx->pc = 0x192990u;
            goto label_192990;
        }
    }
    ctx->pc = 0x19296Cu;
    // 0x19296c: 0x8f86d6d8  lw          $a2, -0x2928($gp)
    ctx->pc = 0x19296cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192970: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x192970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x192974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192978: 0x24a558f0  addiu       $a1, $a1, 0x58F0
    ctx->pc = 0x192978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22768));
    // 0x19297c: 0x24c6001c  addiu       $a2, $a2, 0x1C
    ctx->pc = 0x19297cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x192980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192980u;
    SET_GPR_U32(ctx, 31, 0x192988u);
    ctx->pc = 0x192984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192980u;
    // 0x192984: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192980u, 0x192988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192988u;
label_192988:
    // 0x192988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x192988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19298c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19298cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_192990:
    // 0x192990: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192990u;
    {
        const bool branch_taken_0x192990 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x192994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192990u;
        // 0x192994: 0x8f83d6d8  lw          $v1, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192990) {
            ctx->pc = 0x1929A4u;
            goto label_1929a4;
        }
    }
    ctx->pc = 0x192998u;
    // 0x192998: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x192998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x19299c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19299cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929a0: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x1929a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_1929a4:
    // 0x1929a4: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1929A4u;
    {
        const bool branch_taken_0x1929a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1929A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929A4u;
        // 0x1929a8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929a4) {
            ctx->pc = 0x1929F0u;
            goto label_1929f0;
        }
    }
    ctx->pc = 0x1929ACu;
    // 0x1929ac: 0x8f86d6d8  lw          $a2, -0x2928($gp)
    ctx->pc = 0x1929acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1929b0: 0x3c05706d  lui         $a1, 0x706D
    ctx->pc = 0x1929b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28781 << 16));
    // 0x1929b4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1929b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929b8: 0x34a56773  ori         $a1, $a1, 0x6773
    ctx->pc = 0x1929b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26483);
    // 0x1929bc: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1929BCu;
    SET_GPR_U32(ctx, 31, 0x1929C4u);
    ctx->pc = 0x1929C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929BCu;
    // 0x1929c0: 0x24c60060  addiu       $a2, $a2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1929BCu, 0x1929C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929C4u;
label_1929c4:
    // 0x1929c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1929c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929c8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1929C8u;
    {
        const bool branch_taken_0x1929c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1929CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929C8u;
        // 0x1929cc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929c8) {
            ctx->pc = 0x1929F0u;
            goto label_1929f0;
        }
    }
    ctx->pc = 0x1929D0u;
    // 0x1929d0: 0x8f86d6d8  lw          $a2, -0x2928($gp)
    ctx->pc = 0x1929d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1929d4: 0x3c05736d  lui         $a1, 0x736D
    ctx->pc = 0x1929d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29549 << 16));
    // 0x1929d8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1929d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929dc: 0x34a56773  ori         $a1, $a1, 0x6773
    ctx->pc = 0x1929dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26483);
    // 0x1929e0: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1929E0u;
    SET_GPR_U32(ctx, 31, 0x1929E8u);
    ctx->pc = 0x1929E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929E0u;
    // 0x1929e4: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1929E0u, 0x1929E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929E8u;
label_1929e8:
    // 0x1929e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1929e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929ec: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1929ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_1929f0:
    // 0x1929f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1929f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929f4: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1929f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1929f8: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1929f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1929fc: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1929fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x192a00: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x192a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x192a04: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x192a04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x192a08: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x192a08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x192a0c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x192a0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x192a10: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x192a10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x192a14: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x192a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x192a18: 0x3e00008  jr          $ra
    ctx->pc = 0x192A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A18u;
        // 0x192a1c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192A20u;
}
