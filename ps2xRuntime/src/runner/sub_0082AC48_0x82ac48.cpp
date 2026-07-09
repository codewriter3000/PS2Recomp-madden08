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

// Function: sub_0082AC48
// Address: 0x82ac48 - 0x82b350
void sub_0082AC48_0x82ac48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082AC48_0x82ac48");
#endif

    switch (ctx->pc) {
        case 0x82ad64u: goto label_82ad64;
        case 0x82ada4u: goto label_82ada4;
        case 0x82add0u: goto label_82add0;
        case 0x82ae10u: goto label_82ae10;
        case 0x82ae4cu: goto label_82ae4c;
        case 0x82ae8cu: goto label_82ae8c;
        case 0x82aed4u: goto label_82aed4;
        case 0x82afd8u: goto label_82afd8;
        case 0x82b078u: goto label_82b078;
        case 0x82b0c0u: goto label_82b0c0;
        case 0x82b110u: goto label_82b110;
        case 0x82b128u: goto label_82b128;
        case 0x82b1ccu: goto label_82b1cc;
        case 0x82b20cu: goto label_82b20c;
        case 0x82b264u: goto label_82b264;
        case 0x82b2bcu: goto label_82b2bc;
        case 0x82b304u: goto label_82b304;
        case 0x82b31cu: goto label_82b31c;
        default: break;
    }

    ctx->pc = 0x82ac48u;

    // 0x82ac48: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x82ac48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x82ac4c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x82ac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82ac50: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x82ac50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
    // 0x82ac54: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x82ac54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x82ac58: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x82ac58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac5c: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x82ac5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x82ac60: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x82ac60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac64: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x82ac64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x82ac68: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x82ac68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac6c: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x82ac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x82ac70: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x82ac70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac74: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x82ac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x82ac78: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x82ac78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ac7c: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x82ac7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x82ac80: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x82ac80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac84: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x82ac84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x82ac88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82ac88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac8c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x82ac8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x82ac90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x82ac90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ac94: 0xffb700c0  sd          $s7, 0xC0($sp)
    ctx->pc = 0x82ac94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 23));
    // 0x82ac98: 0x8e220820  lw          $v0, 0x820($s1)
    ctx->pc = 0x82ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2080)));
    // 0x82ac9c: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x82ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x82aca0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x82aca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82aca4: 0x30ec0008  andi        $t4, $a3, 0x8
    ctx->pc = 0x82aca4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
    // 0x82aca8: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x82aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x82acac: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x82ACACu;
    {
        const bool branch_taken_0x82acac = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ACACu;
        // 0x82acb0: 0xac4006cc  sw          $zero, 0x6CC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1740), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82acac) {
            ctx->pc = 0x82ACC4u;
            goto label_82acc4;
        }
    }
    ctx->pc = 0x82ACB4u;
    // 0x82acb4: 0x8e230160  lw          $v1, 0x160($s1)
    ctx->pc = 0x82acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x82acb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82acbc: 0x1462011c  bne         $v1, $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x82ACBCu;
    {
        const bool branch_taken_0x82acbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ACBCu;
        // 0x82acc0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82acbc) {
            ctx->pc = 0x82B130u;
            goto label_82b130;
        }
    }
    ctx->pc = 0x82ACC4u;
label_82acc4:
    // 0x82acc4: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x82acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x82acc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82accc: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x82ACCCu;
    {
        const bool branch_taken_0x82accc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ACCCu;
        // 0x82acd0: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82accc) {
            ctx->pc = 0x82AEDCu;
            goto label_82aedc;
        }
    }
    ctx->pc = 0x82ACD4u;
    // 0x82acd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82acd8: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82ACD8u;
    {
        const bool branch_taken_0x82acd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x82acd8) {
            ctx->pc = 0x82ACDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82ACD8u;
            // 0x82acdc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82ACECu;
            goto label_82acec;
        }
    }
    ctx->pc = 0x82ACE0u;
    // 0x82ace0: 0x1580000f  bnez        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x82ACE0u;
    {
        const bool branch_taken_0x82ace0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x82ace0) {
            ctx->pc = 0x82AD20u;
            goto label_82ad20;
        }
    }
    ctx->pc = 0x82ACE8u;
    // 0x82ace8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x82ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_82acec:
    // 0x82acec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82acecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82acf0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x82acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82acf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82acf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82acf8: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82acf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82acfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82acfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82ad00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82ad04: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82ad04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad08: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82ad08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x82ad0c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x82ad0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82ad10: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82ad10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82ad14: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82ad14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad18: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x82AD18u;
    {
        const bool branch_taken_0x82ad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AD18u;
        // 0x82ad1c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ad18) {
            ctx->pc = 0x82B108u;
            goto label_82b108;
        }
    }
    ctx->pc = 0x82AD20u;
label_82ad20:
    // 0x82ad20: 0x16930022  bne         $s4, $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x82AD20u;
    {
        const bool branch_taken_0x82ad20 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        ctx->pc = 0x82AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AD20u;
        // 0x82ad24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ad20) {
            ctx->pc = 0x82ADACu;
            goto label_82adac;
        }
    }
    ctx->pc = 0x82AD28u;
    // 0x82ad28: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x82ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82ad2c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x82ad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82ad30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82ad30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad34: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82ad34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82ad38: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ad38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ad3c: 0x8fc60000  lw          $a2, 0x0($fp)
    ctx->pc = 0x82ad3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x82ad40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82ad40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad44: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82ad44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82ad48: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82ad48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82ad4c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82ad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82ad50: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82ad50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad54: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x82ad54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x82ad58: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82ad58u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad5c: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82AD5Cu;
    SET_GPR_U32(ctx, 31, 0x82AD64u);
    ctx->pc = 0x82AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AD5Cu;
    // 0x82ad60: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82AD5Cu, 0x82AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AD64u;
label_82ad64:
    // 0x82ad64: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x82ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x82ad68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad6c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x82ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x82ad70: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x82ad70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ad74: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82ad74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82ad78: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ad78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ad7c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x82ad7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x82ad80: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82ad80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad84: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82ad84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82ad88: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82ad88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82ad8c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82ad8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82ad90: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82ad90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad94: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x82ad94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x82ad98: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82ad98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ad9c: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82AD9Cu;
    SET_GPR_U32(ctx, 31, 0x82ADA4u);
    ctx->pc = 0x82ADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AD9Cu;
    // 0x82ada0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82AD9Cu, 0x82ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ADA4u;
label_82ada4:
    // 0x82ada4: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x82ADA4u;
    {
        const bool branch_taken_0x82ada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ADA4u;
        // 0x82ada8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ada4) {
            ctx->pc = 0x82B12Cu;
            goto label_82b12c;
        }
    }
    ctx->pc = 0x82ADACu;
label_82adac:
    // 0x82adac: 0x16830045  bne         $s4, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x82ADACu;
    {
        const bool branch_taken_0x82adac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x82ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ADACu;
        // 0x82adb0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82adac) {
            ctx->pc = 0x82AEC4u;
            goto label_82aec4;
        }
    }
    ctx->pc = 0x82ADB4u;
    // 0x82adb4: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x82adb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82adb8: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x82adb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82adbc: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x82adbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82adc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82adc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82adc4: 0x84043  sra         $t0, $t0, 1
    ctx->pc = 0x82adc4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 1));
    // 0x82adc8: 0xc20aab0  jal         func_82AAC0
    ctx->pc = 0x82ADC8u;
    SET_GPR_U32(ctx, 31, 0x82ADD0u);
    ctx->pc = 0x82ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ADC8u;
    // 0x82adcc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AAC0u, 0x82ADC8u, 0x82ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ADD0u;
label_82add0:
    // 0x82add0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x82add0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82add4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82add4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82add8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x82add8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82addc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82addcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ade0: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82ade4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ade4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ade8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82ade8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82adec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82adecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82adf0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82adf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82adf4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82adf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82adf8: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x82adf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x82adfc: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82adfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82ae00: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x82ae00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x82ae04: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82ae04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae08: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82AE08u;
    SET_GPR_U32(ctx, 31, 0x82AE10u);
    ctx->pc = 0x82AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AE08u;
    // 0x82ae0c: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82AE08u, 0x82AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AE10u;
label_82ae10:
    // 0x82ae10: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x82ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ae14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ae14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae18: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x82ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82ae1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x82ae1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ae20: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82ae20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82ae24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82ae24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82ae28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82ae2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82ae2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae30: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82ae30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x82ae34: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82ae34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82ae38: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x82ae38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x82ae3c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82ae3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae40: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x82ae40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x82ae44: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82AE44u;
    SET_GPR_U32(ctx, 31, 0x82AE4Cu);
    ctx->pc = 0x82AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AE44u;
    // 0x82ae48: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82AE44u, 0x82AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AE4Cu;
label_82ae4c:
    // 0x82ae4c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x82ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82ae50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ae50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae54: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x82ae54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82ae58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x82ae58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ae5c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82ae5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82ae60: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ae60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ae64: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82ae68: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x82ae68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ae6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82ae6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82ae70: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82ae70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae74: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x82ae74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x82ae78: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82ae78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82ae7c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x82ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x82ae80: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82ae80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae84: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82AE84u;
    SET_GPR_U32(ctx, 31, 0x82AE8Cu);
    ctx->pc = 0x82AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AE84u;
    // 0x82ae88: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82AE84u, 0x82AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AE8Cu;
label_82ae8c:
    // 0x82ae8c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x82ae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x82ae90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae94: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x82ae94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x82ae98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82ae98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ae9c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x82ae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x82aea0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x82aea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82aea4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82aea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82aea8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82aea8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aeac: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82aeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x82aeb0: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82aeb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82aeb4: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x82aeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x82aeb8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82aeb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aebc: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x82AEBCu;
    {
        const bool branch_taken_0x82aebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AEBCu;
        // 0x82aec0: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aebc) {
            ctx->pc = 0x82B108u;
            goto label_82b108;
        }
    }
    ctx->pc = 0x82AEC4u;
label_82aec4:
    // 0x82aec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82aec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aec8: 0x24a52dc0  addiu       $a1, $a1, 0x2DC0
    ctx->pc = 0x82aec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11712));
    // 0x82aecc: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x82AECCu;
    SET_GPR_U32(ctx, 31, 0x82AED4u);
    ctx->pc = 0x82AED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AECCu;
    // 0x82aed0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x82AECCu, 0x82AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AED4u;
label_82aed4:
    // 0x82aed4: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x82AED4u;
    {
        const bool branch_taken_0x82aed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AED4u;
        // 0x82aed8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aed4) {
            ctx->pc = 0x82B12Cu;
            goto label_82b12c;
        }
    }
    ctx->pc = 0x82AEDCu;
label_82aedc:
    // 0x82aedc: 0x8e2701d8  lw          $a3, 0x1D8($s1)
    ctx->pc = 0x82aedcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    // 0x82aee0: 0x8e2501e8  lw          $a1, 0x1E8($s1)
    ctx->pc = 0x82aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 488)));
    // 0x82aee4: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x82aee4u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82aee8: 0x8e2401dc  lw          $a0, 0x1DC($s1)
    ctx->pc = 0x82aee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
    // 0x82aeec: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x82aeecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82aef0: 0x8e2301ec  lw          $v1, 0x1EC($s1)
    ctx->pc = 0x82aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
    // 0x82aef4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x82aef4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82aef8: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x82aef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x82aefc: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x82aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x82af00: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x82af00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x82af04: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x82af04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x82af08: 0x14460007  bne         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x82AF08u;
    {
        const bool branch_taken_0x82af08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x82AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AF08u;
        // 0x82af0c: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82af08) {
            ctx->pc = 0x82AF28u;
            goto label_82af28;
        }
    }
    ctx->pc = 0x82AF10u;
    // 0x82af10: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x82af10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x82af14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82AF14u;
    {
        const bool branch_taken_0x82af14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AF14u;
        // 0x82af18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82af14) {
            ctx->pc = 0x82AF2Cu;
            goto label_82af2c;
        }
    }
    ctx->pc = 0x82AF1Cu;
    // 0x82af1c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x82af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x82af20: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x82af20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x82af24: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x82af24u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_82af28:
    // 0x82af28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82af28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82af2c:
    // 0x82af2c: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82AF2Cu;
    {
        const bool branch_taken_0x82af2c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x82af2c) {
            ctx->pc = 0x82AF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82AF2Cu;
            // 0x82af30: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82AF40u;
            goto label_82af40;
        }
    }
    ctx->pc = 0x82AF34u;
    // 0x82af34: 0x15800011  bnez        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x82AF34u;
    {
        const bool branch_taken_0x82af34 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AF34u;
        // 0x82af38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82af34) {
            ctx->pc = 0x82AF7Cu;
            goto label_82af7c;
        }
    }
    ctx->pc = 0x82AF3Cu;
    // 0x82af3c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x82af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_82af40:
    // 0x82af40: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x82af40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x82af44: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x82af44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82af48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82af48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82af4c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x82af4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82af50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x82af50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x82af54: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x82af54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x82af58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82af58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82af5c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x82af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x82af60: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x82af60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x82af64: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x82af64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x82af68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82af68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82af6c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82af70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82af70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82af74: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x82AF74u;
    {
        const bool branch_taken_0x82af74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AF74u;
        // 0x82af78: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82af74) {
            ctx->pc = 0x82B0FCu;
            goto label_82b0fc;
        }
    }
    ctx->pc = 0x82AF7Cu;
label_82af7c:
    // 0x82af7c: 0x16820033  bne         $s4, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x82AF7Cu;
    {
        const bool branch_taken_0x82af7c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x82AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AF7Cu;
        // 0x82af80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82af7c) {
            ctx->pc = 0x82B04Cu;
            goto label_82b04c;
        }
    }
    ctx->pc = 0x82AF84u;
    // 0x82af84: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x82af84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x82af88: 0x1328c0  sll         $a1, $s3, 3
    ctx->pc = 0x82af88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x82af8c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x82af8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82af90: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x82af90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x82af94: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x82af94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82af98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x82af98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x82af9c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82afa0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x82afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x82afa4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82afa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82afa8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x82afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x82afac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82afacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82afb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82afb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82afb4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82afb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82afb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82afb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82afbc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82afc0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82afc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82afc4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x82afc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x82afc8: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82afc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82afcc: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82afccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82afd0: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82AFD0u;
    SET_GPR_U32(ctx, 31, 0x82AFD8u);
    ctx->pc = 0x82AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AFD0u;
    // 0x82afd4: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82AFD0u, 0x82AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AFD8u;
label_82afd8:
    // 0x82afd8: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x82afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x82afdc: 0x14540008  bne         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x82AFDCu;
    {
        const bool branch_taken_0x82afdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x82AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AFDCu;
        // 0x82afe0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82afdc) {
            ctx->pc = 0x82B000u;
            goto label_82b000;
        }
    }
    ctx->pc = 0x82AFE4u;
    // 0x82afe4: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x82afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x82afe8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82AFE8u;
    {
        const bool branch_taken_0x82afe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AFE8u;
        // 0x82afec: 0x8fc30008  lw          $v1, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82afe8) {
            ctx->pc = 0x82B004u;
            goto label_82b004;
        }
    }
    ctx->pc = 0x82AFF0u;
    // 0x82aff0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x82aff0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82aff4: 0x2e31026  xor         $v0, $s7, $v1
    ctx->pc = 0x82aff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 3));
    // 0x82aff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82AFF8u;
    {
        const bool branch_taken_0x82aff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AFF8u;
        // 0x82affc: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aff8) {
            ctx->pc = 0x82B004u;
            goto label_82b004;
        }
    }
    ctx->pc = 0x82B000u;
label_82b000:
    // 0x82b000: 0x8fc30008  lw          $v1, 0x8($fp)
    ctx->pc = 0x82b000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_82b004:
    // 0x82b004: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x82b004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x82b008: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x82b008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x82b00c: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x82b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x82b010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82b014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b018: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b01c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x82b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x82b020: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x82b020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x82b024: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82b024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82b028: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x82b028u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b02c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x82b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x82b030: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82b030u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b038: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82b038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x82b03c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b040: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b040u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b044: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x82B044u;
    {
        const bool branch_taken_0x82b044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B044u;
        // 0x82b048: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b044) {
            ctx->pc = 0x82B108u;
            goto label_82b108;
        }
    }
    ctx->pc = 0x82B04Cu;
label_82b04c:
    // 0x82b04c: 0x16820032  bne         $s4, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x82B04Cu;
    {
        const bool branch_taken_0x82b04c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x82B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B04Cu;
        // 0x82b050: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b04c) {
            ctx->pc = 0x82B118u;
            goto label_82b118;
        }
    }
    ctx->pc = 0x82B054u;
    // 0x82b054: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x82b054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x82b058: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x82b058u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82b05c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x82b05cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82b060: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x82b060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b064: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x82b064u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82b068: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x82b068u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x82b06c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b070: 0xc20aab0  jal         func_82AAC0
    ctx->pc = 0x82B070u;
    SET_GPR_U32(ctx, 31, 0x82B078u);
    ctx->pc = 0x82B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B070u;
    // 0x82b074: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AAC0u, 0x82B070u, 0x82B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B078u;
label_82b078:
    // 0x82b078: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x82b078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x82b07c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x82b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x82b080: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x82b080u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x82b084: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x82b084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x82b088: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x82b088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82b08c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b090: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82b090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82b094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b098: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x82b098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x82b09c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b09cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b0a0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b0a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b0a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b0a8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b0ac: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x82b0acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82b0b0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x82b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x82b0b4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b0b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b0b8: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B0B8u;
    SET_GPR_U32(ctx, 31, 0x82B0C0u);
    ctx->pc = 0x82B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B0B8u;
    // 0x82b0bc: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B0B8u, 0x82B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B0C0u;
label_82b0c0:
    // 0x82b0c0: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x82b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x82b0c4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x82b0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82b0c8: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x82b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x82b0cc: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x82b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82b0d0: 0x77100b  movn        $v0, $v1, $s7
    ctx->pc = 0x82b0d0u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x82b0d4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x82b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x82b0d8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x82b0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x82b0dc: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x82b0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x82b0e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x82b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x82b0e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82b0e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b0ec: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x82b0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x82b0f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b0f4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b0f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b0f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82b0fc:
    // 0x82b0fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b0fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b100: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x82b100u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82b104: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b104u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_82b108:
    // 0x82b108: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B108u;
    SET_GPR_U32(ctx, 31, 0x82B110u);
    ctx->pc = 0x82B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B108u;
    // 0x82b10c: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B108u, 0x82B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B110u;
label_82b110:
    // 0x82b110: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82B110u;
    {
        const bool branch_taken_0x82b110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B110u;
        // 0x82b114: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b110) {
            ctx->pc = 0x82B12Cu;
            goto label_82b12c;
        }
    }
    ctx->pc = 0x82B118u;
label_82b118:
    // 0x82b118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b11c: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x82b11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x82b120: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x82B120u;
    SET_GPR_U32(ctx, 31, 0x82B128u);
    ctx->pc = 0x82B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B120u;
    // 0x82b124: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x82B120u, 0x82B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B128u;
label_82b128:
    // 0x82b128: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x82b128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82b12c:
    // 0x82b12c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x82b12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_82b130:
    // 0x82b130: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x82b130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x82b134: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x82B134u;
    {
        const bool branch_taken_0x82b134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B134u;
        // 0x82b138: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b134) {
            ctx->pc = 0x82B31Cu;
            goto label_82b31c;
        }
    }
    ctx->pc = 0x82B13Cu;
    // 0x82b13c: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x82b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x82b140: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x82B140u;
    {
        const bool branch_taken_0x82b140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B140u;
        // 0x82b144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b140) {
            ctx->pc = 0x82B214u;
            goto label_82b214;
        }
    }
    ctx->pc = 0x82B148u;
    // 0x82b148: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82b14c: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x82B14Cu;
    {
        const bool branch_taken_0x82b14c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x82B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B14Cu;
        // 0x82b150: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b14c) {
            ctx->pc = 0x82B18Cu;
            goto label_82b18c;
        }
    }
    ctx->pc = 0x82B154u;
    // 0x82b154: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x82b154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x82b158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b15c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x82b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x82b160: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b160u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b164: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82b164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82b168: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82b168u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b16c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b174: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x82b174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x82b178: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b17c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b180: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b184: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x82B184u;
    {
        const bool branch_taken_0x82b184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B184u;
        // 0x82b188: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b184) {
            ctx->pc = 0x82B204u;
            goto label_82b204;
        }
    }
    ctx->pc = 0x82B18Cu;
label_82b18c:
    // 0x82b18c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x82b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x82b190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b194: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x82b194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x82b198: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b19c: 0x8e2501cc  lw          $a1, 0x1CC($s1)
    ctx->pc = 0x82b19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 460)));
    // 0x82b1a0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82b1a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82b1a4: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x82b1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x82b1a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b1a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b1b0: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82b1b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b1b4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82b1b8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b1b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1bc: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x82b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x82b1c0: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82b1c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1c4: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B1C4u;
    SET_GPR_U32(ctx, 31, 0x82B1CCu);
    ctx->pc = 0x82B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B1C4u;
    // 0x82b1c8: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B1C4u, 0x82B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B1CCu;
label_82b1cc:
    // 0x82b1cc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x82b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x82b1d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1d4: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x82b1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x82b1d8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b1d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1dc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82b1dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82b1e0: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x82b1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x82b1e4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b1e8: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82b1e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1ec: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82b1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82b1f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x82b1f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82b1f4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x82b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x82b1f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b1f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b1fc: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82b1fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b200: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x82b200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_82b204:
    // 0x82b204: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B204u;
    SET_GPR_U32(ctx, 31, 0x82B20Cu);
    ctx->pc = 0x82B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B204u;
    // 0x82b208: 0x8c8501cc  lw          $a1, 0x1CC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B204u, 0x82B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B20Cu;
label_82b20c:
    // 0x82b20c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x82B20Cu;
    {
        const bool branch_taken_0x82b20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B20Cu;
        // 0x82b210: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b20c) {
            ctx->pc = 0x82B320u;
            goto label_82b320;
        }
    }
    ctx->pc = 0x82B214u;
label_82b214:
    // 0x82b214: 0x16820015  bne         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x82B214u;
    {
        const bool branch_taken_0x82b214 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x82B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B214u;
        // 0x82b218: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b214) {
            ctx->pc = 0x82B26Cu;
            goto label_82b26c;
        }
    }
    ctx->pc = 0x82B21Cu;
    // 0x82b21c: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x82b21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x82b220: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x82B220u;
    {
        const bool branch_taken_0x82b220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82b220) {
            ctx->pc = 0x82B224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B220u;
            // 0x82b224: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B22Cu;
            goto label_82b22c;
        }
    }
    ctx->pc = 0x82B228u;
    // 0x82b228: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x82b228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_82b22c:
    // 0x82b22c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x82b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x82b230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b234: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x82b234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x82b238: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b238u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b23c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82b23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82b240: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82b240u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b244: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b24c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x82b24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x82b250: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b254: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b258: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b25c: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B25Cu;
    SET_GPR_U32(ctx, 31, 0x82B264u);
    ctx->pc = 0x82B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B25Cu;
    // 0x82b260: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B25Cu, 0x82B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B264u;
label_82b264:
    // 0x82b264: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x82B264u;
    {
        const bool branch_taken_0x82b264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B264u;
        // 0x82b268: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b264) {
            ctx->pc = 0x82B320u;
            goto label_82b320;
        }
    }
    ctx->pc = 0x82B26Cu;
label_82b26c:
    // 0x82b26c: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x82B26Cu;
    {
        const bool branch_taken_0x82b26c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x82B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B26Cu;
        // 0x82b270: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b26c) {
            ctx->pc = 0x82B30Cu;
            goto label_82b30c;
        }
    }
    ctx->pc = 0x82B274u;
    // 0x82b274: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x82b274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x82b278: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x82B278u;
    {
        const bool branch_taken_0x82b278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82b278) {
            ctx->pc = 0x82B27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B278u;
            // 0x82b27c: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B284u;
            goto label_82b284;
        }
    }
    ctx->pc = 0x82B280u;
    // 0x82b280: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x82b280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_82b284:
    // 0x82b284: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x82b284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x82b288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b28c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x82b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x82b290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b294: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82b294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82b298: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b29c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x82b2a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82b2a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b2a8: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x82b2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b2ac: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x82b2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x82b2b0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b2b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2b4: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B2B4u;
    SET_GPR_U32(ctx, 31, 0x82B2BCu);
    ctx->pc = 0x82B2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B2B4u;
    // 0x82b2b8: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B2B4u, 0x82B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B2BCu;
label_82b2bc:
    // 0x82b2bc: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x82b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x82b2c0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x82B2C0u;
    {
        const bool branch_taken_0x82b2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82b2c0) {
            ctx->pc = 0x82B2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B2C0u;
            // 0x82b2c4: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B2CCu;
            goto label_82b2cc;
        }
    }
    ctx->pc = 0x82B2C8u;
    // 0x82b2c8: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x82b2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_82b2cc:
    // 0x82b2cc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x82b2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x82b2d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2d4: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x82b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x82b2d8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x82b2d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82b2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82b2e0: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x82b2e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2e4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b2e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82b2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2ec: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x82b2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x82b2f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x82b2f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b2f4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x82b2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x82b2f8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x82b2f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b2fc: 0xc20ad68  jal         func_82B5A0
    ctx->pc = 0x82B2FCu;
    SET_GPR_U32(ctx, 31, 0x82B304u);
    ctx->pc = 0x82B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B2FCu;
    // 0x82b300: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B5A0u, 0x82B2FCu, 0x82B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B304u;
label_82b304:
    // 0x82b304: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82B304u;
    {
        const bool branch_taken_0x82b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B304u;
        // 0x82b308: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b304) {
            ctx->pc = 0x82B320u;
            goto label_82b320;
        }
    }
    ctx->pc = 0x82B30Cu;
label_82b30c:
    // 0x82b30c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82b30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b310: 0x24a52e00  addiu       $a1, $a1, 0x2E00
    ctx->pc = 0x82b310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11776));
    // 0x82b314: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x82B314u;
    SET_GPR_U32(ctx, 31, 0x82B31Cu);
    ctx->pc = 0x82B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B314u;
    // 0x82b318: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x82B314u, 0x82B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B31Cu;
label_82b31c:
    // 0x82b31c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x82b31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_82b320:
    // 0x82b320: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x82b320u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x82b324: 0xdfb700c0  ld          $s7, 0xC0($sp)
    ctx->pc = 0x82b324u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x82b328: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x82b328u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x82b32c: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x82b32cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82b330: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x82b330u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82b334: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x82b334u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82b338: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x82b338u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82b33c: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x82b33cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82b340: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x82b340u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82b344: 0x3e00008  jr          $ra
    ctx->pc = 0x82B344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B344u;
        // 0x82b348: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82B344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82B34Cu;
    // 0x82b34c: 0x0  nop
    ctx->pc = 0x82b34cu;
    // NOP
}
