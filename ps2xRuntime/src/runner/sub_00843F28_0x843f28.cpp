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

// Function: sub_00843F28
// Address: 0x843f28 - 0x845130
void sub_00843F28_0x843f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00843F28_0x843f28");
#endif

    switch (ctx->pc) {
        case 0x843f60u: goto label_843f60;
        case 0x843f90u: goto label_843f90;
        case 0x843fe0u: goto label_843fe0;
        case 0x844080u: goto label_844080;
        case 0x844088u: goto label_844088;
        case 0x844090u: goto label_844090;
        case 0x844098u: goto label_844098;
        case 0x8440a0u: goto label_8440a0;
        case 0x8440a8u: goto label_8440a8;
        case 0x8440b0u: goto label_8440b0;
        case 0x8440b8u: goto label_8440b8;
        case 0x8440c0u: goto label_8440c0;
        case 0x8440c8u: goto label_8440c8;
        case 0x84413cu: goto label_84413c;
        case 0x844178u: goto label_844178;
        case 0x8441e8u: goto label_8441e8;
        case 0x844228u: goto label_844228;
        case 0x844264u: goto label_844264;
        case 0x844290u: goto label_844290;
        case 0x8442b0u: goto label_8442b0;
        case 0x8442d8u: goto label_8442d8;
        case 0x844370u: goto label_844370;
        case 0x8443e4u: goto label_8443e4;
        case 0x8443fcu: goto label_8443fc;
        case 0x844418u: goto label_844418;
        case 0x844420u: goto label_844420;
        case 0x844428u: goto label_844428;
        case 0x844430u: goto label_844430;
        case 0x844440u: goto label_844440;
        case 0x844448u: goto label_844448;
        case 0x844450u: goto label_844450;
        case 0x844458u: goto label_844458;
        case 0x844460u: goto label_844460;
        case 0x8444a4u: goto label_8444a4;
        case 0x844528u: goto label_844528;
        case 0x844598u: goto label_844598;
        case 0x8445c8u: goto label_8445c8;
        case 0x844658u: goto label_844658;
        case 0x844664u: goto label_844664;
        case 0x8446f8u: goto label_8446f8;
        case 0x844720u: goto label_844720;
        case 0x84472cu: goto label_84472c;
        case 0x844770u: goto label_844770;
        case 0x844798u: goto label_844798;
        case 0x8447e8u: goto label_8447e8;
        case 0x844938u: goto label_844938;
        case 0x844980u: goto label_844980;
        case 0x8449e8u: goto label_8449e8;
        case 0x844af0u: goto label_844af0;
        case 0x844cd8u: goto label_844cd8;
        case 0x844d70u: goto label_844d70;
        case 0x844e78u: goto label_844e78;
        case 0x845020u: goto label_845020;
        case 0x845090u: goto label_845090;
        default: break;
    }

    ctx->pc = 0x843f28u;

    // 0x843f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x843f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x843f2c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x843f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x843f30: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x843f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x843f34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x843f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x843f38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x843f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x843f3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x843f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843f40: 0x8c484850  lw          $t0, 0x4850($v0)
    ctx->pc = 0x843f40u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x904850u));
    // 0x843f44: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x843f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843f48: 0x8c694860  lw          $t1, 0x4860($v1)
    ctx->pc = 0x843f48u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x904860u));
    // 0x843f4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x843f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x843f50: 0x2403011c  addiu       $v1, $zero, 0x11C
    ctx->pc = 0x843f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    // 0x843f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x843f58: 0x25020470  addiu       $v0, $t0, 0x470
    ctx->pc = 0x843f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1136));
    // 0x843f5c: 0x0  nop
    ctx->pc = 0x843f5cu;
    // NOP
label_843f60:
    // 0x843f60: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x843f60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x843f64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x843f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x843f68: 0x0  nop
    ctx->pc = 0x843f68u;
    // NOP
    // 0x843f6c: 0x0  nop
    ctx->pc = 0x843f6cu;
    // NOP
    // 0x843f70: 0x0  nop
    ctx->pc = 0x843f70u;
    // NOP
    // 0x843f74: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x843F74u;
    {
        const bool branch_taken_0x843f74 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x843F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843F74u;
        // 0x843f78: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843f74) {
            ctx->pc = 0x843F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843f60;
        }
    }
    ctx->pc = 0x843F7Cu;
    // 0x843f7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843f80: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x843f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x843f84: 0xa5020400  sh          $v0, 0x400($t0)
    ctx->pc = 0x843f84u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 1024), (uint16_t)GPR_U32(ctx, 2));
    // 0x843f88: 0x25220074  addiu       $v0, $t1, 0x74
    ctx->pc = 0x843f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 116));
    // 0x843f8c: 0x0  nop
    ctx->pc = 0x843f8cu;
    // NOP
label_843f90:
    // 0x843f90: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x843f90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x843f94: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x843f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x843f98: 0x0  nop
    ctx->pc = 0x843f98u;
    // NOP
    // 0x843f9c: 0x0  nop
    ctx->pc = 0x843f9cu;
    // NOP
    // 0x843fa0: 0x0  nop
    ctx->pc = 0x843fa0u;
    // NOP
    // 0x843fa4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x843FA4u;
    {
        const bool branch_taken_0x843fa4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x843FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843FA4u;
        // 0x843fa8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843fa4) {
            ctx->pc = 0x843F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843f90;
        }
    }
    ctx->pc = 0x843FACu;
    // 0x843fac: 0x97845b60  lhu         $a0, 0x5B60($gp)
    ctx->pc = 0x843facu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
    // 0x843fb0: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x843FB0u;
    {
        const bool branch_taken_0x843fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x843FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843FB0u;
        // 0x843fb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843fb0) {
            ctx->pc = 0x844068u;
            goto label_844068;
        }
    }
    ctx->pc = 0x843FB8u;
    // 0x843fb8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x843fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x843fbc: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x843fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x843fc0: 0x244fe490  addiu       $t7, $v0, -0x1B70
    ctx->pc = 0x843fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960272));
    // 0x843fc4: 0x8f8c5b5c  lw          $t4, 0x5B5C($gp)
    ctx->pc = 0x843fc4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
    // 0x843fc8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x843fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x843fcc: 0x8f8b5b58  lw          $t3, 0x5B58($gp)
    ctx->pc = 0x843fccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
    // 0x843fd0: 0x246ee578  addiu       $t6, $v1, -0x1A88
    ctx->pc = 0x843fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960504));
    // 0x843fd4: 0x244de678  addiu       $t5, $v0, -0x1988
    ctx->pc = 0x843fd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
    // 0x843fd8: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x843fd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843fdc: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x843fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_843fe0:
    // 0x843fe0: 0x1671821  addu        $v1, $t3, $a3
    ctx->pc = 0x843fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x843fe4: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x843fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x843fe8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x843fe8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x843fec: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x843FECu;
    {
        const bool branch_taken_0x843fec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x843FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843FECu;
        // 0x843ff0: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843fec) {
            ctx->pc = 0x844040u;
            goto label_844040;
        }
    }
    ctx->pc = 0x843FF4u;
    // 0x843ff4: 0xcf1021  addu        $v0, $a2, $t7
    ctx->pc = 0x843ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x843ff8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x843ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x843ffc: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x843ffcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844000: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x844000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x844004: 0x2ca40100  sltiu       $a0, $a1, 0x100
    ctx->pc = 0x844004u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x844008: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x844008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x84400c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x84400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x844010: 0x94620404  lhu         $v0, 0x404($v1)
    ctx->pc = 0x844010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1028)));
    // 0x844014: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x844014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844018: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x844018u;
    {
        const bool branch_taken_0x844018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x84401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844018u;
        // 0x84401c: 0xa4620404  sh          $v0, 0x404($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 1028), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844018) {
            ctx->pc = 0x844028u;
            goto label_844028;
        }
    }
    ctx->pc = 0x844020u;
    // 0x844020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x844020u;
    {
        const bool branch_taken_0x844020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844020u;
        // 0x844024: 0xae1021  addu        $v0, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844020) {
            ctx->pc = 0x844030u;
            goto label_844030;
        }
    }
    ctx->pc = 0x844028u;
label_844028:
    // 0x844028: 0x511c2  srl         $v0, $a1, 7
    ctx->pc = 0x844028u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
    // 0x84402c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x84402cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
label_844030:
    // 0x844030: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x844030u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844034: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x844034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x844038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x844038u;
    {
        const bool branch_taken_0x844038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844038u;
        // 0x84403c: 0x691821  addu        $v1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844038) {
            ctx->pc = 0x844048u;
            goto label_844048;
        }
    }
    ctx->pc = 0x844040u;
label_844040:
    // 0x844040: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x844040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x844044: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x844044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_844048:
    // 0x844048: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x844048u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84404c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844050: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x844050u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x844054: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x844054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844058: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x844058u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x84405c: 0xea182b  sltu        $v1, $a3, $t2
    ctx->pc = 0x84405cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x844060: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x844060u;
    {
        const bool branch_taken_0x844060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844060u;
        // 0x844064: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844060) {
            ctx->pc = 0x843FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843fe0;
        }
    }
    ctx->pc = 0x844068u;
label_844068:
    // 0x844068: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x844068u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x84406c: 0x26314850  addiu       $s1, $s1, 0x4850
    ctx->pc = 0x84406cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18512));
    // 0x844070: 0x2610c230  addiu       $s0, $s0, -0x3DD0
    ctx->pc = 0x844070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951472));
    // 0x844074: 0x26524860  addiu       $s2, $s2, 0x4860
    ctx->pc = 0x844074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 18528));
    // 0x844078: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x844078u;
    SET_GPR_U32(ctx, 31, 0x844080u);
    ctx->pc = 0x84407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844078u;
    // 0x84407c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x844078u, 0x844080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844080u;
label_844080:
    // 0x844080: 0xc211752  jal         func_845D48
    ctx->pc = 0x844080u;
    SET_GPR_U32(ctx, 31, 0x844088u);
    ctx->pc = 0x844084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844080u;
    // 0x844084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845D48u, 0x844080u, 0x844088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844088u;
label_844088:
    // 0x844088: 0xc2117de  jal         func_845F78
    ctx->pc = 0x844088u;
    SET_GPR_U32(ctx, 31, 0x844090u);
    ctx->pc = 0x84408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844088u;
    // 0x84408c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845F78u, 0x844088u, 0x844090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844090u;
label_844090:
    // 0x844090: 0xc2118d0  jal         func_846340
    ctx->pc = 0x844090u;
    SET_GPR_U32(ctx, 31, 0x844098u);
    ctx->pc = 0x844094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844090u;
    // 0x844094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x844090u, 0x844098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844098u;
label_844098:
    // 0x844098: 0xc211752  jal         func_845D48
    ctx->pc = 0x844098u;
    SET_GPR_U32(ctx, 31, 0x8440A0u);
    ctx->pc = 0x84409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844098u;
    // 0x84409c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845D48u, 0x844098u, 0x8440A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8440A0u;
label_8440a0:
    // 0x8440a0: 0xc2117de  jal         func_845F78
    ctx->pc = 0x8440A0u;
    SET_GPR_U32(ctx, 31, 0x8440A8u);
    ctx->pc = 0x8440A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8440A0u;
    // 0x8440a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845F78u, 0x8440A0u, 0x8440A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8440A8u;
label_8440a8:
    // 0x8440a8: 0xc2118d0  jal         func_846340
    ctx->pc = 0x8440A8u;
    SET_GPR_U32(ctx, 31, 0x8440B0u);
    ctx->pc = 0x8440ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8440A8u;
    // 0x8440ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x8440A8u, 0x8440B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8440B0u;
label_8440b0:
    // 0x8440b0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x8440B0u;
    SET_GPR_U32(ctx, 31, 0x8440B8u);
    ctx->pc = 0x8440B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8440B0u;
    // 0x8440b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x8440B0u, 0x8440B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8440B8u;
label_8440b8:
    // 0x8440b8: 0xc211736  jal         func_845CD8
    ctx->pc = 0x8440B8u;
    SET_GPR_U32(ctx, 31, 0x8440C0u);
    ctx->pc = 0x8440BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8440B8u;
    // 0x8440bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845CD8u, 0x8440B8u, 0x8440C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8440C0u;
label_8440c0:
    // 0x8440c0: 0xc211736  jal         func_845CD8
    ctx->pc = 0x8440C0u;
    SET_GPR_U32(ctx, 31, 0x8440C8u);
    ctx->pc = 0x8440C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8440C0u;
    // 0x8440c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845CD8u, 0x8440C0u, 0x8440C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8440C8u;
label_8440c8:
    // 0x8440c8: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x8440c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8440cc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8440ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x8440d0: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x8440d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8440d4: 0x24634108  addiu       $v1, $v1, 0x4108
    ctx->pc = 0x8440d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16648));
    // 0x8440d8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8440d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8440dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8440dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8440e0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x8440e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8440e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8440e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8440e8: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8440e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x8440ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x8440ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8440f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8440f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8440f4: 0xaf835b28  sw          $v1, 0x5B28($gp)
    ctx->pc = 0x8440f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
    // 0x8440f8: 0xaf805b2c  sw          $zero, 0x5B2C($gp)
    ctx->pc = 0x8440f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23340), GPR_U32(ctx, 0));
    // 0x8440fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8440FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x844100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8440FCu;
        // 0x844100: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8440FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x844104u;
    // 0x844104: 0x0  nop
    ctx->pc = 0x844104u;
    // NOP
    // 0x844108: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x844108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x84410c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x84410cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x844110: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x844110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x844114: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x844114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x844118: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x844118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x84411c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x84411cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x844120: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x844120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x844124: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x844124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x844128: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x844128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x84412c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x84412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x844130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x844130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x844134: 0xc211aa4  jal         func_846A90
    ctx->pc = 0x844134u;
    SET_GPR_U32(ctx, 31, 0x84413Cu);
    ctx->pc = 0x846A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846A90u, 0x844134u, 0x84413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84413Cu;
label_84413c:
    // 0x84413c: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x84413cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
    // 0x844140: 0x8f825b2c  lw          $v0, 0x5B2C($gp)
    ctx->pc = 0x844140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23340)));
    // 0x844144: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x844144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x844148: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x844148u;
    {
        const bool branch_taken_0x844148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844148u;
        // 0x84414c: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844148) {
            ctx->pc = 0x8442C4u;
            goto label_8442c4;
        }
    }
    ctx->pc = 0x844150u;
    // 0x844150: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x844150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844154: 0x247ee578  addiu       $fp, $v1, -0x1A88
    ctx->pc = 0x844154u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960504));
    // 0x844158: 0x2457e678  addiu       $s7, $v0, -0x1988
    ctx->pc = 0x844158u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
    // 0x84415c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x84415cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x844160: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844164: 0x247648f0  addiu       $s6, $v1, 0x48F0
    ctx->pc = 0x844164u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 18672));
    // 0x844168: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x844168u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x84416c: 0x24554910  addiu       $s5, $v0, 0x4910
    ctx->pc = 0x84416cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x844170: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x844170u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x844174: 0x8f825b98  lw          $v0, 0x5B98($gp)
    ctx->pc = 0x844174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
label_844178:
    // 0x844178: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x844178u;
    {
        const bool branch_taken_0x844178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844178u;
        // 0x84417c: 0x8f845b58  lw          $a0, 0x5B58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844178) {
            ctx->pc = 0x844194u;
            goto label_844194;
        }
    }
    ctx->pc = 0x844180u;
    // 0x844180: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x844180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844184: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x844184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x844188: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x844188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x84418c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x84418Cu;
    {
        const bool branch_taken_0x84418c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84418Cu;
        // 0x844190: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84418c) {
            ctx->pc = 0x8442FCu;
            goto label_8442fc;
        }
    }
    ctx->pc = 0x844194u;
label_844194:
    // 0x844194: 0x8f835b2c  lw          $v1, 0x5B2C($gp)
    ctx->pc = 0x844194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23340)));
    // 0x844198: 0x8f855b5c  lw          $a1, 0x5B5C($gp)
    ctx->pc = 0x844198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
    // 0x84419c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x84419cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x8441a0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8441a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8441a4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8441a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8441a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8441a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8441ac: 0x90910000  lbu         $s1, 0x0($a0)
    ctx->pc = 0x8441acu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8441b0: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x8441b0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8441b4: 0xaf835b2c  sw          $v1, 0x5B2C($gp)
    ctx->pc = 0x8441b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23340), GPR_U32(ctx, 3));
    // 0x8441b8: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x8441B8u;
    {
        const bool branch_taken_0x8441b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x8441BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8441B8u;
        // 0x8441bc: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8441b8) {
            ctx->pc = 0x844298u;
            goto label_844298;
        }
    }
    ctx->pc = 0x8441C0u;
    // 0x8441c0: 0x8e644850  lw          $a0, 0x4850($s3)
    ctx->pc = 0x8441c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 18512)));
    // 0x8441c4: 0x2442e490  addiu       $v0, $v0, -0x1B70
    ctx->pc = 0x8441c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960272));
    // 0x8441c8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x8441c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x8441cc: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x8441ccu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8441d0: 0x26020101  addiu       $v0, $s0, 0x101
    ctx->pc = 0x8441d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 257));
    // 0x8441d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8441d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8441d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8441d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8441dc: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x8441dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8441e0: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8441E0u;
    SET_GPR_U32(ctx, 31, 0x8441E8u);
    ctx->pc = 0x8441E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8441E0u;
    // 0x8441e4: 0x84440002  lh          $a0, 0x2($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8441E0u, 0x8441E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8441E8u;
label_8441e8:
    // 0x8441e8: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x8441e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x8441ec: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x8441ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x8441f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8441F0u;
    {
        const bool branch_taken_0x8441f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8441F0u;
        // 0x8441f4: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8441f0) {
            ctx->pc = 0x844228u;
            goto label_844228;
        }
    }
    ctx->pc = 0x8441F8u;
    // 0x8441f8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x8441f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x8441fc: 0x24844890  addiu       $a0, $a0, 0x4890
    ctx->pc = 0x8441fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18576));
    // 0x844200: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x844200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x844204: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x844204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x844208: 0x248448b0  addiu       $a0, $a0, 0x48B0
    ctx->pc = 0x844208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18608));
    // 0x84420c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x84420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x844210: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x844210u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844214: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x844214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844218: 0x2252823  subu        $a1, $s1, $a1
    ctx->pc = 0x844218u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x84421c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x84421cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x844220: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x844220u;
    SET_GPR_U32(ctx, 31, 0x844228u);
    ctx->pc = 0x844224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844220u;
    // 0x844224: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x844220u, 0x844228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844228u;
label_844228:
    // 0x844228: 0x2e420101  sltiu       $v0, $s2, 0x101
    ctx->pc = 0x844228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x84422c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x84422Cu;
    {
        const bool branch_taken_0x84422c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x844230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84422Cu;
        // 0x844230: 0x25e1021  addu        $v0, $s2, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84422c) {
            ctx->pc = 0x84423Cu;
            goto label_84423c;
        }
    }
    ctx->pc = 0x844234u;
    // 0x844234: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x844234u;
    {
        const bool branch_taken_0x844234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844234u;
        // 0x844238: 0x9050ffff  lbu         $s0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844234) {
            ctx->pc = 0x84424Cu;
            goto label_84424c;
        }
    }
    ctx->pc = 0x84423Cu;
label_84423c:
    // 0x84423c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x84423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x844240: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x844240u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x844244: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x844244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x844248: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x844248u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_84424c:
    // 0x84424c: 0x8e824860  lw          $v0, 0x4860($s4)
    ctx->pc = 0x84424cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 18528)));
    // 0x844250: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x844250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x844254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x844254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x844258: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x844258u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84425c: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x84425Cu;
    SET_GPR_U32(ctx, 31, 0x844264u);
    ctx->pc = 0x844260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84425Cu;
    // 0x844260: 0x84640002  lh          $a0, 0x2($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x84425Cu, 0x844264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844264u;
label_844264:
    // 0x844264: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x844264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x844268: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x844268u;
    {
        const bool branch_taken_0x844268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844268u;
        // 0x84426c: 0x97835b60  lhu         $v1, 0x5B60($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844268) {
            ctx->pc = 0x8442B4u;
            goto label_8442b4;
        }
    }
    ctx->pc = 0x844270u;
    // 0x844270: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x844270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x844274: 0x2161821  addu        $v1, $s0, $s6
    ctx->pc = 0x844274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x844278: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x844278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x84427c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x84427cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844280: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x844280u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844284: 0x2452823  subu        $a1, $s2, $a1
    ctx->pc = 0x844284u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x844288: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x844288u;
    SET_GPR_U32(ctx, 31, 0x844290u);
    ctx->pc = 0x84428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844288u;
    // 0x84428c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x844288u, 0x844290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844290u;
label_844290:
    // 0x844290: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844290u;
    {
        const bool branch_taken_0x844290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844290u;
        // 0x844294: 0x97835b60  lhu         $v1, 0x5B60($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844290) {
            ctx->pc = 0x8442B4u;
            goto label_8442b4;
        }
    }
    ctx->pc = 0x844298u;
label_844298:
    // 0x844298: 0x8e634850  lw          $v1, 0x4850($s3)
    ctx->pc = 0x844298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 18512)));
    // 0x84429c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x84429cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8442a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8442a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8442a4: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x8442a4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8442a8: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8442A8u;
    SET_GPR_U32(ctx, 31, 0x8442B0u);
    ctx->pc = 0x8442ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8442A8u;
    // 0x8442ac: 0x84440002  lh          $a0, 0x2($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8442A8u, 0x8442B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8442B0u;
label_8442b0:
    // 0x8442b0: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x8442b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_8442b4:
    // 0x8442b4: 0x8f825b2c  lw          $v0, 0x5B2C($gp)
    ctx->pc = 0x8442b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23340)));
    // 0x8442b8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x8442b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8442bc: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x8442BCu;
    {
        const bool branch_taken_0x8442bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8442C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8442BCu;
        // 0x8442c0: 0x8f825b98  lw          $v0, 0x5B98($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8442bc) {
            ctx->pc = 0x844178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844178;
        }
    }
    ctx->pc = 0x8442C4u;
label_8442c4:
    // 0x8442c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8442c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8442c8: 0x8c434850  lw          $v1, 0x4850($v0)
    ctx->pc = 0x8442c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x904850u));
    // 0x8442cc: 0x94650400  lhu         $a1, 0x400($v1)
    ctx->pc = 0x8442ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1024)));
    // 0x8442d0: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8442D0u;
    SET_GPR_U32(ctx, 31, 0x8442D8u);
    ctx->pc = 0x8442D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8442D0u;
    // 0x8442d4: 0x84640402  lh          $a0, 0x402($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1026)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8442D0u, 0x8442D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8442D8u;
label_8442d8:
    // 0x8442d8: 0x8f865b7c  lw          $a2, 0x5B7C($gp)
    ctx->pc = 0x8442d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8442dc: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x8442dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x8442e0: 0x8f855b98  lw          $a1, 0x5B98($gp)
    ctx->pc = 0x8442e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8442e4: 0x24843958  addiu       $a0, $a0, 0x3958
    ctx->pc = 0x8442e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14680));
    // 0x8442e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8442e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8442ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8442ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8442f0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x8442f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8442f4: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8442f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x8442f8: 0xaf845b28  sw          $a0, 0x5B28($gp)
    ctx->pc = 0x8442f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 4));
label_8442fc:
    // 0x8442fc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x8442fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x844300: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x844300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x844304: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x844304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x844308: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x844308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x84430c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x84430cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x844310: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x844310u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x844314: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x844314u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x844318: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x844318u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x84431c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x84431cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x844320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x844320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x844324: 0x3e00008  jr          $ra
    ctx->pc = 0x844324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x844328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844324u;
        // 0x844328: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x844324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84432Cu;
    // 0x84432c: 0x0  nop
    ctx->pc = 0x84432cu;
    // NOP
    // 0x844330: 0x97825b82  lhu         $v0, 0x5B82($gp)
    ctx->pc = 0x844330u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x844334: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x844334u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x844338: 0x87835b8a  lh          $v1, 0x5B8A($gp)
    ctx->pc = 0x844338u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x84433c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844340: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x844340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x844344: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x844344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x844348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x84434c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x84434cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x844350: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x844350u;
    {
        const bool branch_taken_0x844350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x844354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844350u;
        // 0x844354: 0xa7825b88  sh          $v0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844350) {
            ctx->pc = 0x8443B4u;
            goto label_8443b4;
        }
    }
    ctx->pc = 0x844358u;
    // 0x844358: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x844358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x84435c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x84435Cu;
    {
        const bool branch_taken_0x84435c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x844360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84435Cu;
        // 0x844360: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84435c) {
            ctx->pc = 0x8443C0u;
            goto label_8443c0;
        }
    }
    ctx->pc = 0x844364u;
    // 0x844364: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x844364u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844368: 0x2449ebf0  addiu       $t1, $v0, -0x1410
    ctx->pc = 0x844368u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x84436c: 0x8f835b94  lw          $v1, 0x5B94($gp)
    ctx->pc = 0x84436cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
label_844370:
    // 0x844370: 0x97875b88  lhu         $a3, 0x5B88($gp)
    ctx->pc = 0x844370u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23432)));
    // 0x844374: 0x87825b82  lh          $v0, 0x5B82($gp)
    ctx->pc = 0x844374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x844378: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x844378u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84437c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x84437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844380: 0x8f855b90  lw          $a1, 0x5B90($gp)
    ctx->pc = 0x844380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844384: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x844384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x844388: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x844388u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x84438c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x84438cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844390: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x844390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x844394: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x844394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844398: 0xaf835b94  sw          $v1, 0x5B94($gp)
    ctx->pc = 0x844398u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 3));
    // 0x84439c: 0xa7875b82  sh          $a3, 0x5B82($gp)
    ctx->pc = 0x84439cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 7));
    // 0x8443a0: 0xaf855b90  sw          $a1, 0x5B90($gp)
    ctx->pc = 0x8443a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 5));
    // 0x8443a4: 0x10880003  beq         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8443A4u;
    {
        const bool branch_taken_0x8443a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x8443A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8443A4u;
        // 0x8443a8: 0xa7845b88  sh          $a0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8443a4) {
            ctx->pc = 0x8443B4u;
            goto label_8443b4;
        }
    }
    ctx->pc = 0x8443ACu;
    // 0x8443ac: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8443ACu;
    {
        const bool branch_taken_0x8443ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8443B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8443ACu;
        // 0x8443b0: 0x8f835b94  lw          $v1, 0x5B94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8443ac) {
            ctx->pc = 0x844370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844370;
        }
    }
    ctx->pc = 0x8443B4u;
label_8443b4:
    // 0x8443b4: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x8443b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8443b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8443B8u;
    {
        const bool branch_taken_0x8443b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8443b8) {
            ctx->pc = 0x8443DCu;
            goto label_8443dc;
        }
    }
    ctx->pc = 0x8443C0u;
label_8443c0:
    // 0x8443c0: 0x8f845b78  lw          $a0, 0x5B78($gp)
    ctx->pc = 0x8443c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8443c4: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x8443c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8443c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8443C8u;
    {
        const bool branch_taken_0x8443c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8443CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8443C8u;
        // 0x8443cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8443c8) {
            ctx->pc = 0x8443DCu;
            goto label_8443dc;
        }
    }
    ctx->pc = 0x8443D0u;
    // 0x8443d0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8443d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8443d4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x8443D4u;
    {
        const bool branch_taken_0x8443d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8443D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8443D4u;
        // 0x8443d8: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8443d4) {
            ctx->pc = 0x8444E4u;
            goto label_8444e4;
        }
    }
    ctx->pc = 0x8443DCu;
label_8443dc:
    // 0x8443dc: 0xc21144c  jal         func_845130
    ctx->pc = 0x8443DCu;
    SET_GPR_U32(ctx, 31, 0x8443E4u);
    ctx->pc = 0x8443E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8443DCu;
    // 0x8443e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x8443DCu, 0x8443E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8443E4u;
label_8443e4:
    // 0x8443e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8443e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8443e8: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x8443E8u;
    {
        const bool branch_taken_0x8443e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8443ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8443E8u;
        // 0x8443ec: 0x3c110098  lui         $s1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8443e8) {
            ctx->pc = 0x84449Cu;
            goto label_84449c;
        }
    }
    ctx->pc = 0x8443F0u;
    // 0x8443f0: 0x2631c230  addiu       $s1, $s1, -0x3DD0
    ctx->pc = 0x8443f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951472));
    // 0x8443f4: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x8443F4u;
    SET_GPR_U32(ctx, 31, 0x8443FCu);
    ctx->pc = 0x8443F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8443F4u;
    // 0x8443f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x8443F4u, 0x8443FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8443FCu;
label_8443fc:
    // 0x8443fc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x8443fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x844400: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x844400u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x844404: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x844404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
    // 0x844408: 0x26104850  addiu       $s0, $s0, 0x4850
    ctx->pc = 0x844408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18512));
    // 0x84440c: 0xaf825b64  sw          $v0, 0x5B64($gp)
    ctx->pc = 0x84440cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23396), GPR_U32(ctx, 2));
    // 0x844410: 0xc211896  jal         func_846258
    ctx->pc = 0x844410u;
    SET_GPR_U32(ctx, 31, 0x844418u);
    ctx->pc = 0x844414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844410u;
    // 0x844414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846258u, 0x844410u, 0x844418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844418u;
label_844418:
    // 0x844418: 0xc2118d0  jal         func_846340
    ctx->pc = 0x844418u;
    SET_GPR_U32(ctx, 31, 0x844420u);
    ctx->pc = 0x84441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844418u;
    // 0x84441c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x844418u, 0x844420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844420u;
label_844420:
    // 0x844420: 0xc2118fa  jal         func_8463E8
    ctx->pc = 0x844420u;
    SET_GPR_U32(ctx, 31, 0x844428u);
    ctx->pc = 0x844424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844420u;
    // 0x844424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8463E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8463E8u, 0x844420u, 0x844428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844428u;
label_844428:
    // 0x844428: 0xc211938  jal         func_8464E0
    ctx->pc = 0x844428u;
    SET_GPR_U32(ctx, 31, 0x844430u);
    ctx->pc = 0x84442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844428u;
    // 0x84442c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8464E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8464E0u, 0x844428u, 0x844430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844430u;
label_844430:
    // 0x844430: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x844430u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x844434: 0x26104860  addiu       $s0, $s0, 0x4860
    ctx->pc = 0x844434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18528));
    // 0x844438: 0xc211896  jal         func_846258
    ctx->pc = 0x844438u;
    SET_GPR_U32(ctx, 31, 0x844440u);
    ctx->pc = 0x84443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844438u;
    // 0x84443c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846258u, 0x844438u, 0x844440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844440u;
label_844440:
    // 0x844440: 0xc2118d0  jal         func_846340
    ctx->pc = 0x844440u;
    SET_GPR_U32(ctx, 31, 0x844448u);
    ctx->pc = 0x844444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844440u;
    // 0x844444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x844440u, 0x844448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844448u;
label_844448:
    // 0x844448: 0xc2118fa  jal         func_8463E8
    ctx->pc = 0x844448u;
    SET_GPR_U32(ctx, 31, 0x844450u);
    ctx->pc = 0x84444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844448u;
    // 0x84444c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8463E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8463E8u, 0x844448u, 0x844450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844450u;
label_844450:
    // 0x844450: 0xc211938  jal         func_8464E0
    ctx->pc = 0x844450u;
    SET_GPR_U32(ctx, 31, 0x844458u);
    ctx->pc = 0x844454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844450u;
    // 0x844454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8464E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8464E0u, 0x844450u, 0x844458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844458u;
label_844458:
    // 0x844458: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x844458u;
    SET_GPR_U32(ctx, 31, 0x844460u);
    ctx->pc = 0x84445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844458u;
    // 0x84445c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x844458u, 0x844460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844460u;
label_844460:
    // 0x844460: 0x8f845b78  lw          $a0, 0x5B78($gp)
    ctx->pc = 0x844460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x844464: 0x8f835b90  lw          $v1, 0x5B90($gp)
    ctx->pc = 0x844464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844468: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x844468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x84446c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x84446cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x844470: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x844470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x844474: 0x93835b20  lbu         $v1, 0x5B20($gp)
    ctx->pc = 0x844474u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23328)));
    // 0x844478: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x844478u;
    {
        const bool branch_taken_0x844478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x844478) {
            ctx->pc = 0x84447Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x844478u;
            // 0x84447c: 0x3c020084  lui         $v0, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x84448Cu;
            goto label_84448c;
        }
    }
    ctx->pc = 0x844480u;
    // 0x844480: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x844480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x844484: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844484u;
    {
        const bool branch_taken_0x844484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844484u;
        // 0x844488: 0x244248c8  addiu       $v0, $v0, 0x48C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844484) {
            ctx->pc = 0x844490u;
            goto label_844490;
        }
    }
    ctx->pc = 0x84448Cu;
label_84448c:
    // 0x84448c: 0x244244f8  addiu       $v0, $v0, 0x44F8
    ctx->pc = 0x84448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17656));
label_844490:
    // 0x844490: 0xaf825b28  sw          $v0, 0x5B28($gp)
    ctx->pc = 0x844490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 2));
    // 0x844494: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x844494u;
    {
        const bool branch_taken_0x844494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844494u;
        // 0x844498: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844494) {
            ctx->pc = 0x8444E4u;
            goto label_8444e4;
        }
    }
    ctx->pc = 0x84449Cu;
label_84449c:
    // 0x84449c: 0xc21144c  jal         func_845130
    ctx->pc = 0x84449Cu;
    SET_GPR_U32(ctx, 31, 0x8444A4u);
    ctx->pc = 0x8444A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84449Cu;
    // 0x8444a0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x84449Cu, 0x8444A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8444A4u;
label_8444a4:
    // 0x8444a4: 0x8f855b78  lw          $a1, 0x5B78($gp)
    ctx->pc = 0x8444a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8444a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8444a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8444ac: 0x8f845b90  lw          $a0, 0x5B90($gp)
    ctx->pc = 0x8444acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8444b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8444b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8444b4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x8444b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8444b8: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x8444b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    // 0x8444bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x8444bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8444c0: 0xaf805b84  sw          $zero, 0x5B84($gp)
    ctx->pc = 0x8444c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 0));
    // 0x8444c4: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x8444c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x8444c8: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x8444c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8444cc: 0x8f855b98  lw          $a1, 0x5B98($gp)
    ctx->pc = 0x8444ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8444d0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8444d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8444d4: 0xa0860018  sb          $a2, 0x18($a0)
    ctx->pc = 0x8444d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x8444d8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x8444d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8444dc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x8444dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x8444e0: 0xaf805b28  sw          $zero, 0x5B28($gp)
    ctx->pc = 0x8444e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 0));
label_8444e4:
    // 0x8444e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8444e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8444e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8444e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8444ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8444ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8444f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8444F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8444F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8444F0u;
        // 0x8444f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8444F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8444F8u;
    // 0x8444f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8444f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8444fc: 0x97855b40  lhu         $a1, 0x5B40($gp)
    ctx->pc = 0x8444fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x844500: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x844500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x844504: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x844504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x844508: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x844508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x84450c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x84450cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x844510: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x844510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x844514: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x844514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x844518: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x844518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x84451c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x84451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x844520: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x844520u;
    {
        const bool branch_taken_0x844520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x844524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844520u;
        // 0x844524: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844520) {
            ctx->pc = 0x844570u;
            goto label_844570;
        }
    }
    ctx->pc = 0x844528u;
label_844528:
    // 0x844528: 0x8f825b98  lw          $v0, 0x5B98($gp)
    ctx->pc = 0x844528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x84452c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x84452cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844530: 0x8f845b44  lw          $a0, 0x5B44($gp)
    ctx->pc = 0x844530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x844534: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x844534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x844538: 0xa7835b40  sh          $v1, 0x5B40($gp)
    ctx->pc = 0x844538u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 3));
    // 0x84453c: 0xaf825b98  sw          $v0, 0x5B98($gp)
    ctx->pc = 0x84453cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 2));
    // 0x844540: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x844540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x844544: 0x8f835b9c  lw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
    // 0x844548: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x844548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x84454c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x84454cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x844550: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x844550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844554: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x844554u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x844558: 0x97845b42  lhu         $a0, 0x5B42($gp)
    ctx->pc = 0x844558u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x84455c: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x84455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x844560: 0xaf835b9c  sw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844560u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 3));
    // 0x844564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x844564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844568: 0x14a4ffef  bne         $a1, $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x844568u;
    {
        const bool branch_taken_0x844568 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x84456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844568u;
        // 0x84456c: 0xa7825b40  sh          $v0, 0x5B40($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844568) {
            ctx->pc = 0x844528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844528;
        }
    }
    ctx->pc = 0x844570u;
label_844570:
    // 0x844570: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844574: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x844574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x844578: 0x24564890  addiu       $s6, $v0, 0x4890
    ctx->pc = 0x844578u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 18576));
    // 0x84457c: 0x247548b0  addiu       $s5, $v1, 0x48B0
    ctx->pc = 0x84457cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 18608));
    // 0x844580: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844584: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x844584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x844588: 0x24544910  addiu       $s4, $v0, 0x4910
    ctx->pc = 0x844588u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x84458c: 0x247348f0  addiu       $s3, $v1, 0x48F0
    ctx->pc = 0x84458cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 18672));
    // 0x844590: 0x97825b82  lhu         $v0, 0x5B82($gp)
    ctx->pc = 0x844590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x844594: 0x0  nop
    ctx->pc = 0x844594u;
    // NOP
label_844598:
    // 0x844598: 0x87835b8a  lh          $v1, 0x5B8A($gp)
    ctx->pc = 0x844598u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x84459c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8445a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8445a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8445a4: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x8445A4u;
    {
        const bool branch_taken_0x8445a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8445A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8445A4u;
        // 0x8445a8: 0xa7825b88  sh          $v0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8445a4) {
            ctx->pc = 0x84460Cu;
            goto label_84460c;
        }
    }
    ctx->pc = 0x8445ACu;
    // 0x8445ac: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x8445acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8445b0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8445B0u;
    {
        const bool branch_taken_0x8445b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8445B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8445B0u;
        // 0x8445b4: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8445b0) {
            ctx->pc = 0x844618u;
            goto label_844618;
        }
    }
    ctx->pc = 0x8445B8u;
    // 0x8445b8: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x8445b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8445bc: 0x2449ebf0  addiu       $t1, $v0, -0x1410
    ctx->pc = 0x8445bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x8445c0: 0x8f835b94  lw          $v1, 0x5B94($gp)
    ctx->pc = 0x8445c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
    // 0x8445c4: 0x0  nop
    ctx->pc = 0x8445c4u;
    // NOP
label_8445c8:
    // 0x8445c8: 0x97865b88  lhu         $a2, 0x5B88($gp)
    ctx->pc = 0x8445c8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23432)));
    // 0x8445cc: 0x87825b82  lh          $v0, 0x5B82($gp)
    ctx->pc = 0x8445ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x8445d0: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x8445d0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8445d4: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x8445d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8445d8: 0x8f855b90  lw          $a1, 0x5B90($gp)
    ctx->pc = 0x8445d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8445dc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x8445dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x8445e0: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x8445e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x8445e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x8445e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8445e8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8445e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8445ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8445ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8445f0: 0xaf835b94  sw          $v1, 0x5B94($gp)
    ctx->pc = 0x8445f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 3));
    // 0x8445f4: 0xa7865b82  sh          $a2, 0x5B82($gp)
    ctx->pc = 0x8445f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 6));
    // 0x8445f8: 0xaf855b90  sw          $a1, 0x5B90($gp)
    ctx->pc = 0x8445f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 5));
    // 0x8445fc: 0x10880003  beq         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8445FCu;
    {
        const bool branch_taken_0x8445fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x844600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8445FCu;
        // 0x844600: 0xa7845b88  sh          $a0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8445fc) {
            ctx->pc = 0x84460Cu;
            goto label_84460c;
        }
    }
    ctx->pc = 0x844604u;
    // 0x844604: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x844604u;
    {
        const bool branch_taken_0x844604 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x844608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844604u;
        // 0x844608: 0x8f835b94  lw          $v1, 0x5B94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844604) {
            ctx->pc = 0x8445C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8445c8;
        }
    }
    ctx->pc = 0x84460Cu;
label_84460c:
    // 0x84460c: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x84460cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844610: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x844610u;
    {
        const bool branch_taken_0x844610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844610u;
        // 0x844614: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844610) {
            ctx->pc = 0x84464Cu;
            goto label_84464c;
        }
    }
    ctx->pc = 0x844618u;
label_844618:
    // 0x844618: 0x8f845b78  lw          $a0, 0x5B78($gp)
    ctx->pc = 0x844618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x84461c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x84461cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x844620: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x844620u;
    {
        const bool branch_taken_0x844620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844620u;
        // 0x844624: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844620) {
            ctx->pc = 0x84464Cu;
            goto label_84464c;
        }
    }
    ctx->pc = 0x844628u;
    // 0x844628: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x844628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x84462c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x84462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844630: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x844630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844634: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x844634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x844638: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x844638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x84463c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x84463cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x844640: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x844640u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x844644: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x844644u;
    {
        const bool branch_taken_0x844644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844644u;
        // 0x844648: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844644) {
            ctx->pc = 0x8448A0u;
            goto label_8448a0;
        }
    }
    ctx->pc = 0x84464Cu;
label_84464c:
    // 0x84464c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x84464cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844650: 0x2451c240  addiu       $s1, $v0, -0x3DC0
    ctx->pc = 0x844650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x844654: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x844654u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_844658:
    // 0x844658: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x844658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x84465c: 0xc21144c  jal         func_845130
    ctx->pc = 0x84465Cu;
    SET_GPR_U32(ctx, 31, 0x844664u);
    ctx->pc = 0x844660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84465Cu;
    // 0x844660: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x84465Cu, 0x844664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844664u;
label_844664:
    // 0x844664: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x844664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x844668: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x844668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x84466c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x84466cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x844670: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x844670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x844674: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x844674u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844678: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x844678u;
    {
        const bool branch_taken_0x844678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x844678) {
            ctx->pc = 0x84467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x844678u;
            // 0x84467c: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x844658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844658;
        }
    }
    ctx->pc = 0x844680u;
    // 0x844680: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x844680u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844684: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x844684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x844688: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x844688u;
    {
        const bool branch_taken_0x844688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844688u;
        // 0x84468c: 0x97825b42  lhu         $v0, 0x5B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844688) {
            ctx->pc = 0x8446BCu;
            goto label_8446bc;
        }
    }
    ctx->pc = 0x844690u;
    // 0x844690: 0x8f835b44  lw          $v1, 0x5B44($gp)
    ctx->pc = 0x844690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x844694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x844694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844698: 0x24010001  addiu       $at, $zero, 0x1
    ctx->pc = 0x844698u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84469c: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x84469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x8446a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8446a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8446a4: 0xa7825b42  sh          $v0, 0x5B42($gp)
    ctx->pc = 0x8446a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
    // 0x8446a8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x8446a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x8446ac: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x8446acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x8446b0: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x8446b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x8446b4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x8446B4u;
    {
        const bool branch_taken_0x8446b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8446B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446B4u;
        // 0x8446b8: 0xa7825b42  sh          $v0, 0x5B42($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446b4) {
            ctx->pc = 0x8447E8u;
            goto label_8447e8;
        }
    }
    ctx->pc = 0x8446BCu;
label_8446bc:
    // 0x8446bc: 0x28a20101  slti        $v0, $a1, 0x101
    ctx->pc = 0x8446bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x8446c0: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x8446C0u;
    {
        const bool branch_taken_0x8446c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446C0u;
        // 0x8446c4: 0x24a2feff  addiu       $v0, $a1, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446c0) {
            ctx->pc = 0x844868u;
            goto label_844868;
        }
    }
    ctx->pc = 0x8446C8u;
    // 0x8446c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8446c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8446cc: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x8446ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8446d0: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x8446d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8446d4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8446D4u;
    {
        const bool branch_taken_0x8446d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446D4u;
        // 0x8446d8: 0x24a20003  addiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446d4) {
            ctx->pc = 0x8446FCu;
            goto label_8446fc;
        }
    }
    ctx->pc = 0x8446DCu;
    // 0x8446dc: 0xb61021  addu        $v0, $a1, $s6
    ctx->pc = 0x8446dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x8446e0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x8446e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8446e4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8446E4u;
    {
        const bool branch_taken_0x8446e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8446E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446E4u;
        // 0x8446e8: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446e4) {
            ctx->pc = 0x844708u;
            goto label_844708;
        }
    }
    ctx->pc = 0x8446ECu;
    // 0x8446ec: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x8446ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x8446f0: 0xc21144c  jal         func_845130
    ctx->pc = 0x8446F0u;
    SET_GPR_U32(ctx, 31, 0x8446F8u);
    ctx->pc = 0x8446F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8446F0u;
    // 0x8446f4: 0x84510000  lh          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x8446F0u, 0x8446F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8446F8u;
label_8446f8:
    // 0x8446f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x8446f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_8446fc:
    // 0x8446fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8446fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844700: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844700u;
    {
        const bool branch_taken_0x844700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844700u;
        // 0x844704: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844700) {
            ctx->pc = 0x84470Cu;
            goto label_84470c;
        }
    }
    ctx->pc = 0x844708u;
label_844708:
    // 0x844708: 0x241100e3  addiu       $s1, $zero, 0xE3
    ctx->pc = 0x844708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
label_84470c:
    // 0x84470c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x84470cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844710: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x844710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844714: 0x2452cfb0  addiu       $s2, $v0, -0x3050
    ctx->pc = 0x844714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x844718: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x844718u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x84471c: 0x0  nop
    ctx->pc = 0x84471cu;
    // NOP
label_844720:
    // 0x844720: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x844720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x844724: 0xc21144c  jal         func_845130
    ctx->pc = 0x844724u;
    SET_GPR_U32(ctx, 31, 0x84472Cu);
    ctx->pc = 0x844728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844724u;
    // 0x844728: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x844724u, 0x84472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84472Cu;
label_84472c:
    // 0x84472c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x84472cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x844730: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x844730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x844734: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x844734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x844738: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x844738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x84473c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x84473cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844740: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x844740u;
    {
        const bool branch_taken_0x844740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844740u;
        // 0x844744: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844740) {
            ctx->pc = 0x844720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844720;
        }
    }
    ctx->pc = 0x844748u;
    // 0x844748: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x844748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x84474c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x84474cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x844750: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x844750u;
    {
        const bool branch_taken_0x844750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844750u;
        // 0x844754: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844750) {
            ctx->pc = 0x844774u;
            goto label_844774;
        }
    }
    ctx->pc = 0x844758u;
    // 0x844758: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x844758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x84475c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x84475cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x844760: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x844760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x844764: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x844764u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844768: 0xc21144c  jal         func_845130
    ctx->pc = 0x844768u;
    SET_GPR_U32(ctx, 31, 0x844770u);
    ctx->pc = 0x84476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844768u;
    // 0x84476c: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x844768u, 0x844770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844770u;
label_844770:
    // 0x844770: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x844770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_844774:
    // 0x844774: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x844774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x844778: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x844778u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x84477c: 0x112400  sll         $a0, $s1, 16
    ctx->pc = 0x84477cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x844780: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x844780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x844784: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x844784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x844788: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x844788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x84478c: 0x30507fff  andi        $s0, $v0, 0x7FFF
    ctx->pc = 0x84478cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x844790: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x844790u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x844794: 0x0  nop
    ctx->pc = 0x844794u;
    // NOP
label_844798:
    // 0x844798: 0x97835b42  lhu         $v1, 0x5B42($gp)
    ctx->pc = 0x844798u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x84479c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x84479cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8447a0: 0x8f865b44  lw          $a2, 0x5B44($gp)
    ctx->pc = 0x8447a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x8447a4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x8447a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8447a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8447a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8447ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8447acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8447b0: 0x78c03  sra         $s1, $a3, 16
    ctx->pc = 0x8447b0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 7), 16));
    // 0x8447b4: 0xa7825b42  sh          $v0, 0x5B42($gp)
    ctx->pc = 0x8447b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
    // 0x8447b8: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x8447b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x8447bc: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x8447bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8447c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8447c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8447c4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8447c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8447c8: 0x30907fff  andi        $s0, $a0, 0x7FFF
    ctx->pc = 0x8447c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    // 0x8447cc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x8447ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x8447d0: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x8447d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x8447d4: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x8447d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x8447d8: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x8447d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x8447dc: 0x1e20ffee  bgtz        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8447DCu;
    {
        const bool branch_taken_0x8447dc = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x8447E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8447DCu;
        // 0x8447e0: 0xa7825b42  sh          $v0, 0x5B42($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8447dc) {
            ctx->pc = 0x844798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844798;
        }
    }
    ctx->pc = 0x8447E4u;
    // 0x8447e4: 0x0  nop
    ctx->pc = 0x8447e4u;
    // NOP
label_8447e8:
    // 0x8447e8: 0x8f855b98  lw          $a1, 0x5B98($gp)
    ctx->pc = 0x8447e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8447ec: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x8447ECu;
    {
        const bool branch_taken_0x8447ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8447F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8447ECu;
        // 0x8447f0: 0x97825b40  lhu         $v0, 0x5B40($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8447ec) {
            ctx->pc = 0x84481Cu;
            goto label_84481c;
        }
    }
    ctx->pc = 0x8447F4u;
    // 0x8447f4: 0x8f865b78  lw          $a2, 0x5B78($gp)
    ctx->pc = 0x8447f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8447f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8447f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8447fc: 0x8f845b90  lw          $a0, 0x5B90($gp)
    ctx->pc = 0x8447fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844800: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x844800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x844804: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x844804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844808: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x844808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x84480c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x84480cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x844810: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x844810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x844814: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x844814u;
    {
        const bool branch_taken_0x844814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844814u;
        // 0x844818: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844814) {
            ctx->pc = 0x8448A0u;
            goto label_8448a0;
        }
    }
    ctx->pc = 0x84481Cu;
label_84481c:
    // 0x84481c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84481cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x844820: 0x8f845b44  lw          $a0, 0x5B44($gp)
    ctx->pc = 0x844820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x844824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x844824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844828: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x844828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x84482c: 0xaf855b98  sw          $a1, 0x5B98($gp)
    ctx->pc = 0x84482cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 5));
    // 0x844830: 0xa7835b40  sh          $v1, 0x5B40($gp)
    ctx->pc = 0x844830u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 3));
    // 0x844834: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x844834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x844838: 0x8f835b9c  lw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
    // 0x84483c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x84483cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x844840: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x844840u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x844844: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x844844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844848: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x844848u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x84484c: 0x97845b42  lhu         $a0, 0x5B42($gp)
    ctx->pc = 0x84484cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x844850: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x844850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x844854: 0xaf835b9c  sw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844854u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 3));
    // 0x844858: 0x1444ffe3  bne         $v0, $a0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x844858u;
    {
        const bool branch_taken_0x844858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x84485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844858u;
        // 0x84485c: 0xa7825b40  sh          $v0, 0x5B40($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844858) {
            ctx->pc = 0x8447E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8447e8;
        }
    }
    ctx->pc = 0x844860u;
    // 0x844860: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x844860u;
    {
        const bool branch_taken_0x844860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844860u;
        // 0x844864: 0x97825b82  lhu         $v0, 0x5B82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844860) {
            ctx->pc = 0x844598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844598;
        }
    }
    ctx->pc = 0x844868u;
label_844868:
    // 0x844868: 0x8f885b78  lw          $t0, 0x5B78($gp)
    ctx->pc = 0x844868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x84486c: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x84486cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x844870: 0x8f835b90  lw          $v1, 0x5B90($gp)
    ctx->pc = 0x844870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844874: 0x24a54330  addiu       $a1, $a1, 0x4330
    ctx->pc = 0x844874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17200));
    // 0x844878: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x844878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x84487c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x84487cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844880: 0x8f875b7c  lw          $a3, 0x5B7C($gp)
    ctx->pc = 0x844880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844884: 0x8f865b98  lw          $a2, 0x5B98($gp)
    ctx->pc = 0x844884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x844888: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x844888u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x84488c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x84488cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x844890: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x844890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x844894: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x844894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x844898: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x844898u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x84489c: 0xaf855b28  sw          $a1, 0x5B28($gp)
    ctx->pc = 0x84489cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 5));
label_8448a0:
    // 0x8448a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x8448a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8448a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x8448a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8448a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x8448a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8448ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x8448acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8448b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x8448b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8448b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x8448b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8448b8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x8448b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8448bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8448bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8448c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8448C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8448C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8448C0u;
        // 0x8448c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8448C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8448C8u;
    // 0x8448c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8448c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x8448cc: 0x878b5b82  lh          $t3, 0x5B82($gp)
    ctx->pc = 0x8448ccu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x8448d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x8448d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x8448d4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x8448d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x8448d8: 0x25630001  addiu       $v1, $t3, 0x1
    ctx->pc = 0x8448d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x8448dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x8448dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x8448e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x8448e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x8448e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x8448e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x8448e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8448e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x8448ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x8448ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x8448f0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x8448f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x8448f4: 0x7fbe0000  sq          $fp, 0x0($sp)
    ctx->pc = 0x8448f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 30));
    // 0x8448f8: 0x8f825b78  lw          $v0, 0x5B78($gp)
    ctx->pc = 0x8448f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8448fc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x8448fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x844900: 0x87875b8a  lh          $a3, 0x5B8A($gp)
    ctx->pc = 0x844900u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x844904: 0x90560018  lbu         $s6, 0x18($v0)
    ctx->pc = 0x844904u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x844908: 0x87885b80  lh          $t0, 0x5B80($gp)
    ctx->pc = 0x844908u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x84490c: 0x8f895b84  lw          $t1, 0x5B84($gp)
    ctx->pc = 0x84490cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x844910: 0x8f8c5b90  lw          $t4, 0x5B90($gp)
    ctx->pc = 0x844910u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844914: 0x8f8e5b94  lw          $t6, 0x5B94($gp)
    ctx->pc = 0x844914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
    // 0x844918: 0x8f905b98  lw          $s0, 0x5B98($gp)
    ctx->pc = 0x844918u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x84491c: 0x10670011  beq         $v1, $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x84491Cu;
    {
        const bool branch_taken_0x84491c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84491Cu;
        // 0x844920: 0x8f995b9c  lw          $t9, 0x5B9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84491c) {
            ctx->pc = 0x844964u;
            goto label_844964;
        }
    }
    ctx->pc = 0x844924u;
    // 0x844924: 0x1980000f  blez        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x844924u;
    {
        const bool branch_taken_0x844924 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844924u;
        // 0x844928: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844924) {
            ctx->pc = 0x844964u;
            goto label_844964;
        }
    }
    ctx->pc = 0x84492Cu;
    // 0x84492c: 0x2446ebf0  addiu       $a2, $v0, -0x1410
    ctx->pc = 0x84492cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x844930: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x844930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844934: 0x0  nop
    ctx->pc = 0x844934u;
    // NOP
label_844938:
    // 0x844938: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x844938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x84493c: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x84493cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x844940: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x844940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844944: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x844944u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844948: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x84494c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x84494cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x844950: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x844950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844954: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844954u;
    {
        const bool branch_taken_0x844954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844954u;
        // 0x844958: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844954) {
            ctx->pc = 0x844964u;
            goto label_844964;
        }
    }
    ctx->pc = 0x84495Cu;
    // 0x84495c: 0x1d80fff6  bgtz        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x84495Cu;
    {
        const bool branch_taken_0x84495c = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x844960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84495Cu;
        // 0x844960: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84495c) {
            ctx->pc = 0x844938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844938;
        }
    }
    ctx->pc = 0x844964u;
label_844964:
    // 0x844964: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x844964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844968: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x844968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x84496c: 0x2457cfb0  addiu       $s7, $v0, -0x3050
    ctx->pc = 0x84496cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x844970: 0x247e4910  addiu       $fp, $v1, 0x4910
    ctx->pc = 0x844970u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 18704));
    // 0x844974: 0x3c140098  lui         $s4, 0x98
    ctx->pc = 0x844974u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)152 << 16));
    // 0x844978: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x844978u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84497c: 0x0  nop
    ctx->pc = 0x84497cu;
    // NOP
label_844980:
    // 0x844980: 0x15800014  bnez        $t4, . + 4 + (0x14 << 2)
    ctx->pc = 0x844980u;
    {
        const bool branch_taken_0x844980 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x844984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844980u;
        // 0x844984: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844980) {
            ctx->pc = 0x8449D4u;
            goto label_8449d4;
        }
    }
    ctx->pc = 0x844988u;
    // 0x844988: 0x16c00013  bnez        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x844988u;
    {
        const bool branch_taken_0x844988 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x84498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844988u;
        // 0x84498c: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844988) {
            ctx->pc = 0x8449D8u;
            goto label_8449d8;
        }
    }
    ctx->pc = 0x844990u;
    // 0x844990: 0x8f835b78  lw          $v1, 0x5B78($gp)
    ctx->pc = 0x844990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x844994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x844994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844998: 0xa78b5b82  sh          $t3, 0x5B82($gp)
    ctx->pc = 0x844998u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 11));
    // 0x84499c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x84499cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x8449a0: 0xa7875b8a  sh          $a3, 0x5B8A($gp)
    ctx->pc = 0x8449a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 7));
    // 0x8449a4: 0xa7885b80  sh          $t0, 0x5B80($gp)
    ctx->pc = 0x8449a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 8));
    // 0x8449a8: 0xaf895b84  sw          $t1, 0x5B84($gp)
    ctx->pc = 0x8449a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 9));
    // 0x8449ac: 0xaf8e5b94  sw          $t6, 0x5B94($gp)
    ctx->pc = 0x8449acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 14));
    // 0x8449b0: 0xaf995b9c  sw          $t9, 0x5B9C($gp)
    ctx->pc = 0x8449b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 25));
    // 0x8449b4: 0xaf805b90  sw          $zero, 0x5B90($gp)
    ctx->pc = 0x8449b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 0));
    // 0x8449b8: 0xaf905b98  sw          $s0, 0x5B98($gp)
    ctx->pc = 0x8449b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 16));
    // 0x8449bc: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x8449bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x8449c0: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x8449c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8449c4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8449c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8449c8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x8449c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8449cc: 0x100001cd  b           . + 4 + (0x1CD << 2)
    ctx->pc = 0x8449CCu;
    {
        const bool branch_taken_0x8449cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8449D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8449CCu;
        // 0x8449d0: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8449cc) {
            ctx->pc = 0x845104u;
            goto label_845104;
        }
    }
    ctx->pc = 0x8449D4u;
label_8449d4:
    // 0x8449d4: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x8449d4u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8449d8:
    // 0x8449d8: 0x244fc240  addiu       $t7, $v0, -0x3DC0
    ctx->pc = 0x8449d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x8449dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8449dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8449e0: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x8449e0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
    // 0x8449e4: 0x181080  sll         $v0, $t8, 2
    ctx->pc = 0x8449e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
label_8449e8:
    // 0x8449e8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x8449e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x8449ec: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x8449ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x8449f0: 0xc8182a  slt         $v1, $a2, $t0
    ctx->pc = 0x8449f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x8449f4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x8449F4u;
    {
        const bool branch_taken_0x8449f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8449F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8449F4u;
        // 0x8449f8: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8449f4) {
            ctx->pc = 0x844A20u;
            goto label_844a20;
        }
    }
    ctx->pc = 0x8449FCu;
    // 0x8449fc: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x8449fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844a00: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844a00u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844a04: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844a08: 0x1111804  sllv        $v1, $s1, $t0
    ctx->pc = 0x844a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844a0c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844a10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844a14: 0x25403  sra         $t2, $v0, 16
    ctx->pc = 0x844a14u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844a18: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x844A18u;
    {
        const bool branch_taken_0x844a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A18u;
        // 0x844a1c: 0x1234824  and         $t1, $t1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a18) {
            ctx->pc = 0x844B4Cu;
            goto label_844b4c;
        }
    }
    ctx->pc = 0x844A20u;
label_844a20:
    // 0x844a20: 0xc81023  subu        $v0, $a2, $t0
    ctx->pc = 0x844a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x844a24: 0x91c00  sll         $v1, $t1, 16
    ctx->pc = 0x844a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x844a28: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844a2c: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844a2cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844a30: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844A30u;
    {
        const bool branch_taken_0x844a30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A30u;
        // 0x844a34: 0x23403  sra         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a30) {
            ctx->pc = 0x844AD0u;
            goto label_844ad0;
        }
    }
    ctx->pc = 0x844A38u;
    // 0x844a38: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844a3c: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844a40: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844a44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a48: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844a48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844a4c: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844a4cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844a50: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844A50u;
    {
        const bool branch_taken_0x844a50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A50u;
        // 0x844a54: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a50) {
            ctx->pc = 0x844AC8u;
            goto label_844ac8;
        }
    }
    ctx->pc = 0x844A58u;
    // 0x844a58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a5c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844a60: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844a60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844a64: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844a68: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844a68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844a6c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844a70: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844A70u;
    {
        const bool branch_taken_0x844a70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A70u;
        // 0x844a74: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a70) {
            ctx->pc = 0x844AC0u;
            goto label_844ac0;
        }
    }
    ctx->pc = 0x844A78u;
    // 0x844a78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a7c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844a80: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844a80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844a84: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844a88: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844a88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844a8c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844a90: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844A90u;
    {
        const bool branch_taken_0x844a90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844A90u;
        // 0x844a94: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844a90) {
            ctx->pc = 0x844AB8u;
            goto label_844ab8;
        }
    }
    ctx->pc = 0x844A98u;
    // 0x844a98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844a9c: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844aa0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844aa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844aa4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844aa8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844aa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844aac: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844aacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844ab0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844AB0u;
    {
        const bool branch_taken_0x844ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AB0u;
        // 0x844ab4: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ab0) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AB8u;
label_844ab8:
    // 0x844ab8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844AB8u;
    {
        const bool branch_taken_0x844ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AB8u;
        // 0x844abc: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ab8) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AC0u;
label_844ac0:
    // 0x844ac0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844AC0u;
    {
        const bool branch_taken_0x844ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AC0u;
        // 0x844ac4: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ac0) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AC8u;
label_844ac8:
    // 0x844ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844AC8u;
    {
        const bool branch_taken_0x844ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AC8u;
        // 0x844acc: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ac8) {
            ctx->pc = 0x844AD4u;
            goto label_844ad4;
        }
    }
    ctx->pc = 0x844AD0u;
label_844ad0:
    // 0x844ad0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844ad0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_844ad4:
    // 0x844ad4: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x844ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x844ad8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x844ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844adc: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x844ADCu;
    {
        const bool branch_taken_0x844adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x844adc) {
            ctx->pc = 0x844B1Cu;
            goto label_844b1c;
        }
    }
    ctx->pc = 0x844AE4u;
    // 0x844ae4: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x844AE4u;
    {
        const bool branch_taken_0x844ae4 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844AE4u;
        // 0x844ae8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ae4) {
            ctx->pc = 0x844B1Cu;
            goto label_844b1c;
        }
    }
    ctx->pc = 0x844AECu;
    // 0x844aec: 0x264debf0  addiu       $t5, $s2, -0x1410
    ctx->pc = 0x844aecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962160));
label_844af0:
    // 0x844af0: 0x16d1021  addu        $v0, $t3, $t5
    ctx->pc = 0x844af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x844af4: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x844af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x844af8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x844af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844afc: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x844afcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844b00: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844b00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x844b04: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x844b04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x844b08: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x844b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844b0c: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844B0Cu;
    {
        const bool branch_taken_0x844b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B0Cu;
        // 0x844b10: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b0c) {
            ctx->pc = 0x844B1Cu;
            goto label_844b1c;
        }
    }
    ctx->pc = 0x844B14u;
    // 0x844b14: 0x1d80fff6  bgtz        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x844B14u;
    {
        const bool branch_taken_0x844b14 = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x844B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B14u;
        // 0x844b18: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b14) {
            ctx->pc = 0x844AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844af0;
        }
    }
    ctx->pc = 0x844B1Cu;
label_844b1c:
    // 0x844b1c: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x844B1Cu;
    {
        const bool branch_taken_0x844b1c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x844B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B1Cu;
        // 0x844b20: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b1c) {
            ctx->pc = 0x844B4Cu;
            goto label_844b4c;
        }
    }
    ctx->pc = 0x844B24u;
    // 0x844b24: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x844b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x844b28: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x844b28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844b2c: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844b30: 0x44403  sra         $t0, $a0, 16
    ctx->pc = 0x844b30u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 16));
    // 0x844b34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x844b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x844b38: 0x1112004  sllv        $a0, $s1, $t0
    ctx->pc = 0x844b38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844b3c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x844b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x844b40: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x844b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x844b44: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844b44u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844b48: 0x1244824  and         $t1, $t1, $a0
    ctx->pc = 0x844b48u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
label_844b4c:
    // 0x844b4c: 0x181880  sll         $v1, $t8, 2
    ctx->pc = 0x844b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x844b50: 0x6f1821  addu        $v1, $v1, $t7
    ctx->pc = 0x844b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x844b54: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x844b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844b58: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x844b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x844b5c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844b60: 0x2c403  sra         $t8, $v0, 16
    ctx->pc = 0x844b60u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844b64: 0x182080  sll         $a0, $t8, 2
    ctx->pc = 0x844b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x844b68: 0x8f1021  addu        $v0, $a0, $t7
    ctx->pc = 0x844b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x844b6c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x844b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844b70: 0x1460ff9d  bnez        $v1, . + 4 + (-0x63 << 2)
    ctx->pc = 0x844B70u;
    {
        const bool branch_taken_0x844b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B70u;
        // 0x844b74: 0x181080  sll         $v0, $t8, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b70) {
            ctx->pc = 0x8449E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8449e8;
        }
    }
    ctx->pc = 0x844B78u;
    // 0x844b78: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x844b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x844b7c: 0x2463c240  addiu       $v1, $v1, -0x3DC0
    ctx->pc = 0x844b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951488));
    // 0x844b80: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x844b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x844b84: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x844b84u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844b88: 0x28c30100  slti        $v1, $a2, 0x100
    ctx->pc = 0x844b88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x844b8c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x844B8Cu;
    {
        const bool branch_taken_0x844b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x844B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B8Cu;
        // 0x844b90: 0x28c20101  slti        $v0, $a2, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)257) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b8c) {
            ctx->pc = 0x844BA4u;
            goto label_844ba4;
        }
    }
    ctx->pc = 0x844B94u;
    // 0x844b94: 0xa3260000  sb          $a2, 0x0($t9)
    ctx->pc = 0x844b94u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x844b98: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x844b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x844b9c: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x844B9Cu;
    {
        const bool branch_taken_0x844b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844B9Cu;
        // 0x844ba0: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844b9c) {
            ctx->pc = 0x844980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844980;
        }
    }
    ctx->pc = 0x844BA4u;
label_844ba4:
    // 0x844ba4: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x844BA4u;
    {
        const bool branch_taken_0x844ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BA4u;
        // 0x844ba8: 0x24c2feff  addiu       $v0, $a2, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ba4) {
            ctx->pc = 0x8450B4u;
            goto label_8450b4;
        }
    }
    ctx->pc = 0x844BACu;
    // 0x844bac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844bb0: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x844bb0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844bb4: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x844bb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x844bb8: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x844BB8u;
    {
        const bool branch_taken_0x844bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BB8u;
        // 0x844bbc: 0x24c20003  addiu       $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bb8) {
            ctx->pc = 0x844D44u;
            goto label_844d44;
        }
    }
    ctx->pc = 0x844BC0u;
    // 0x844bc0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844bc4: 0x24424890  addiu       $v0, $v0, 0x4890
    ctx->pc = 0x844bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18576));
    // 0x844bc8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x844bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x844bcc: 0x904a0000  lbu         $t2, 0x0($v0)
    ctx->pc = 0x844bccu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844bd0: 0x1940005f  blez        $t2, . + 4 + (0x5F << 2)
    ctx->pc = 0x844BD0u;
    {
        const bool branch_taken_0x844bd0 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x844BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BD0u;
        // 0x844bd4: 0x148102a  slt         $v0, $t2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bd0) {
            ctx->pc = 0x844D50u;
            goto label_844d50;
        }
    }
    ctx->pc = 0x844BD8u;
    // 0x844bd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x844BD8u;
    {
        const bool branch_taken_0x844bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x844BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BD8u;
        // 0x844bdc: 0x10a1023  subu        $v0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bd8) {
            ctx->pc = 0x844C04u;
            goto label_844c04;
        }
    }
    ctx->pc = 0x844BE0u;
    // 0x844be0: 0x66840  sll         $t5, $a2, 1
    ctx->pc = 0x844be0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x844be4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844be8: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844be8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844bec: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844becu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844bf0: 0x1151804  sllv        $v1, $s5, $t0
    ctx->pc = 0x844bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x844bf4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844bf8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844bfc: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x844BFCu;
    {
        const bool branch_taken_0x844bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844BFCu;
        // 0x844c00: 0x2c403  sra         $t8, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844bfc) {
            ctx->pc = 0x844D2Cu;
            goto label_844d2c;
        }
    }
    ctx->pc = 0x844C04u;
label_844c04:
    // 0x844c04: 0x1481023  subu        $v0, $t2, $t0
    ctx->pc = 0x844c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x844c08: 0x91c00  sll         $v1, $t1, 16
    ctx->pc = 0x844c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x844c0c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844c10: 0x3c403  sra         $t8, $v1, 16
    ctx->pc = 0x844c10u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844c14: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844C14u;
    {
        const bool branch_taken_0x844c14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C14u;
        // 0x844c18: 0x25403  sra         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c14) {
            ctx->pc = 0x844CB4u;
            goto label_844cb4;
        }
    }
    ctx->pc = 0x844C1Cu;
    // 0x844c1c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844c20: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844c24: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844c28: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c2c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844c2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844c30: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844c30u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c34: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844C34u;
    {
        const bool branch_taken_0x844c34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C34u;
        // 0x844c38: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c34) {
            ctx->pc = 0x844CACu;
            goto label_844cac;
        }
    }
    ctx->pc = 0x844C3Cu;
    // 0x844c3c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c40: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844c44: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844c44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c48: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844c48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844c4c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844c4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844c50: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844c50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844c54: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844C54u;
    {
        const bool branch_taken_0x844c54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C54u;
        // 0x844c58: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c54) {
            ctx->pc = 0x844CA4u;
            goto label_844ca4;
        }
    }
    ctx->pc = 0x844C5Cu;
    // 0x844c5c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c60: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844c64: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844c64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c68: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844c6c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844c6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844c70: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844c74: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844C74u;
    {
        const bool branch_taken_0x844c74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C74u;
        // 0x844c78: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c74) {
            ctx->pc = 0x844C9Cu;
            goto label_844c9c;
        }
    }
    ctx->pc = 0x844C7Cu;
    // 0x844c7c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844c80: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844c84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844c84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844c88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844c8c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844c8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844c90: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844c90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844c94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844C94u;
    {
        const bool branch_taken_0x844c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C94u;
        // 0x844c98: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c94) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844C9Cu;
label_844c9c:
    // 0x844c9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844C9Cu;
    {
        const bool branch_taken_0x844c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844C9Cu;
        // 0x844ca0: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844c9c) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844CA4u;
label_844ca4:
    // 0x844ca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844CA4u;
    {
        const bool branch_taken_0x844ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CA4u;
        // 0x844ca8: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ca4) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844CACu;
label_844cac:
    // 0x844cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844CACu;
    {
        const bool branch_taken_0x844cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CACu;
        // 0x844cb0: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cac) {
            ctx->pc = 0x844CB8u;
            goto label_844cb8;
        }
    }
    ctx->pc = 0x844CB4u;
label_844cb4:
    // 0x844cb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_844cb8:
    // 0x844cb8: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x844cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x844cbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x844cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844cc0: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x844CC0u;
    {
        const bool branch_taken_0x844cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CC0u;
        // 0x844cc4: 0x66840  sll         $t5, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cc0) {
            ctx->pc = 0x844D00u;
            goto label_844d00;
        }
    }
    ctx->pc = 0x844CC8u;
    // 0x844cc8: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x844CC8u;
    {
        const bool branch_taken_0x844cc8 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CC8u;
        // 0x844ccc: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cc8) {
            ctx->pc = 0x844D00u;
            goto label_844d00;
        }
    }
    ctx->pc = 0x844CD0u;
    // 0x844cd0: 0x2446ebf0  addiu       $a2, $v0, -0x1410
    ctx->pc = 0x844cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x844cd4: 0x91c40000  lbu         $a0, 0x0($t6)
    ctx->pc = 0x844cd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_844cd8:
    // 0x844cd8: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x844cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x844cdc: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x844cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844ce0: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x844ce0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844ce4: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x844ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x844ce8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x844ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x844cec: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844cecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x844cf0: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844CF0u;
    {
        const bool branch_taken_0x844cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844CF0u;
        // 0x844cf4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844cf0) {
            ctx->pc = 0x844D00u;
            goto label_844d00;
        }
    }
    ctx->pc = 0x844CF8u;
    // 0x844cf8: 0x5d80fff7  bgtzl       $t4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x844CF8u;
    {
        const bool branch_taken_0x844cf8 = (GPR_S32(ctx, 12) > 0);
        if (branch_taken_0x844cf8) {
            ctx->pc = 0x844CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x844CF8u;
            // 0x844cfc: 0x91c40000  lbu         $a0, 0x0($t6) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x844CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844cd8;
        }
    }
    ctx->pc = 0x844D00u;
label_844d00:
    // 0x844d00: 0x1940000b  blez        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x844D00u;
    {
        const bool branch_taken_0x844d00 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x844D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844D00u;
        // 0x844d04: 0x10a1023  subu        $v0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844d00) {
            ctx->pc = 0x844D30u;
            goto label_844d30;
        }
    }
    ctx->pc = 0x844D08u;
    // 0x844d08: 0x1582004  sllv        $a0, $t8, $t2
    ctx->pc = 0x844d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 10) & 0x1F));
    // 0x844d0c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d10: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844d14: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844d14u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844d18: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x844d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x844d1c: 0x1151804  sllv        $v1, $s5, $t0
    ctx->pc = 0x844d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x844d20: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x844d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x844d24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844d28: 0x4c403  sra         $t8, $a0, 16
    ctx->pc = 0x844d28u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 4), 16));
label_844d2c:
    // 0x844d2c: 0x1234824  and         $t1, $t1, $v1
    ctx->pc = 0x844d2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
label_844d30:
    // 0x844d30: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844d34: 0x244248b0  addiu       $v0, $v0, 0x48B0
    ctx->pc = 0x844d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
    // 0x844d38: 0x1a21821  addu        $v1, $t5, $v0
    ctx->pc = 0x844d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x844d3c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x844d3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844d40: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x844d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
label_844d44:
    // 0x844d44: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844D48u;
    {
        const bool branch_taken_0x844d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844D48u;
        // 0x844d4c: 0x2c403  sra         $t8, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844d48) {
            ctx->pc = 0x844D54u;
            goto label_844d54;
        }
    }
    ctx->pc = 0x844D50u;
label_844d50:
    // 0x844d50: 0x241800e3  addiu       $t8, $zero, 0xE3
    ctx->pc = 0x844d50u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
label_844d54:
    // 0x844d54: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x844d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844d58: 0x2189823  subu        $s3, $s0, $t8
    ctx->pc = 0x844d58u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
    // 0x844d5c: 0x2450cfb0  addiu       $s0, $v0, -0x3050
    ctx->pc = 0x844d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x844d60: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x844d60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844d64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x844d64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844d68: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x844d68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
    // 0x844d6c: 0xf1080  sll         $v0, $t7, 2
    ctx->pc = 0x844d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_844d70:
    // 0x844d70: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x844d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x844d74: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x844d74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844d78: 0xc8182a  slt         $v1, $a2, $t0
    ctx->pc = 0x844d78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x844d7c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x844D7Cu;
    {
        const bool branch_taken_0x844d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x844D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844D7Cu;
        // 0x844d80: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844d7c) {
            ctx->pc = 0x844DA8u;
            goto label_844da8;
        }
    }
    ctx->pc = 0x844D84u;
    // 0x844d84: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d88: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844d88u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844d8c: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844d90: 0x1111804  sllv        $v1, $s1, $t0
    ctx->pc = 0x844d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844d94: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844d98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844d9c: 0x25403  sra         $t2, $v0, 16
    ctx->pc = 0x844d9cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
    // 0x844da0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x844DA0u;
    {
        const bool branch_taken_0x844da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DA0u;
        // 0x844da4: 0x1234824  and         $t1, $t1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844da0) {
            ctx->pc = 0x844ED4u;
            goto label_844ed4;
        }
    }
    ctx->pc = 0x844DA8u;
label_844da8:
    // 0x844da8: 0xc81023  subu        $v0, $a2, $t0
    ctx->pc = 0x844da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x844dac: 0x91c00  sll         $v1, $t1, 16
    ctx->pc = 0x844dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x844db0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844db4: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844db4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844db8: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844DB8u;
    {
        const bool branch_taken_0x844db8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DB8u;
        // 0x844dbc: 0x23403  sra         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844db8) {
            ctx->pc = 0x844E58u;
            goto label_844e58;
        }
    }
    ctx->pc = 0x844DC0u;
    // 0x844dc0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844dc4: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844dc8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844dcc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844dd0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844dd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844dd4: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844dd4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844dd8: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844DD8u;
    {
        const bool branch_taken_0x844dd8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DD8u;
        // 0x844ddc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844dd8) {
            ctx->pc = 0x844E50u;
            goto label_844e50;
        }
    }
    ctx->pc = 0x844DE0u;
    // 0x844de0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844de4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844de8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844de8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844dec: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844df0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844df0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844df4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844df8: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844DF8u;
    {
        const bool branch_taken_0x844df8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844DF8u;
        // 0x844dfc: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844df8) {
            ctx->pc = 0x844E48u;
            goto label_844e48;
        }
    }
    ctx->pc = 0x844E00u;
    // 0x844e00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844e04: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844e08: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844e08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844e0c: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844e10: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844e10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844e14: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844e14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844e18: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844E18u;
    {
        const bool branch_taken_0x844e18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E18u;
        // 0x844e1c: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e18) {
            ctx->pc = 0x844E40u;
            goto label_844e40;
        }
    }
    ctx->pc = 0x844E20u;
    // 0x844e20: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844e24: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844e28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844e28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844e2c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844e30: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844e30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844e34: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844e38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844E38u;
    {
        const bool branch_taken_0x844e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E38u;
        // 0x844e3c: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e38) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E40u;
label_844e40:
    // 0x844e40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844E40u;
    {
        const bool branch_taken_0x844e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E40u;
        // 0x844e44: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e40) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E48u;
label_844e48:
    // 0x844e48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844E48u;
    {
        const bool branch_taken_0x844e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E48u;
        // 0x844e4c: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e48) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E50u;
label_844e50:
    // 0x844e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844E50u;
    {
        const bool branch_taken_0x844e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E50u;
        // 0x844e54: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e50) {
            ctx->pc = 0x844E5Cu;
            goto label_844e5c;
        }
    }
    ctx->pc = 0x844E58u;
label_844e58:
    // 0x844e58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844e58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_844e5c:
    // 0x844e5c: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x844e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x844e60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x844e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x844e64: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x844E64u;
    {
        const bool branch_taken_0x844e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x844e64) {
            ctx->pc = 0x844EA4u;
            goto label_844ea4;
        }
    }
    ctx->pc = 0x844E6Cu;
    // 0x844e6c: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x844E6Cu;
    {
        const bool branch_taken_0x844e6c = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x844E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E6Cu;
        // 0x844e70: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e6c) {
            ctx->pc = 0x844EA4u;
            goto label_844ea4;
        }
    }
    ctx->pc = 0x844E74u;
    // 0x844e74: 0x264debf0  addiu       $t5, $s2, -0x1410
    ctx->pc = 0x844e74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962160));
label_844e78:
    // 0x844e78: 0x16d1021  addu        $v0, $t3, $t5
    ctx->pc = 0x844e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x844e7c: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x844e7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x844e80: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x844e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844e84: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x844e84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844e88: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x844e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x844e8c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x844e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x844e90: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x844e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x844e94: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x844E94u;
    {
        const bool branch_taken_0x844e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x844E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E94u;
        // 0x844e98: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e94) {
            ctx->pc = 0x844EA4u;
            goto label_844ea4;
        }
    }
    ctx->pc = 0x844E9Cu;
    // 0x844e9c: 0x1d80fff6  bgtz        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x844E9Cu;
    {
        const bool branch_taken_0x844e9c = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x844EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844E9Cu;
        // 0x844ea0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844e9c) {
            ctx->pc = 0x844E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844e78;
        }
    }
    ctx->pc = 0x844EA4u;
label_844ea4:
    // 0x844ea4: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x844EA4u;
    {
        const bool branch_taken_0x844ea4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x844EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844EA4u;
        // 0x844ea8: 0x1061023  subu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ea4) {
            ctx->pc = 0x844ED4u;
            goto label_844ed4;
        }
    }
    ctx->pc = 0x844EACu;
    // 0x844eac: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x844eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x844eb0: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x844eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844eb4: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844eb8: 0x44403  sra         $t0, $a0, 16
    ctx->pc = 0x844eb8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 16));
    // 0x844ebc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x844ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x844ec0: 0x1112004  sllv        $a0, $s1, $t0
    ctx->pc = 0x844ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 8) & 0x1F));
    // 0x844ec4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x844ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x844ec8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x844ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x844ecc: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x844eccu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844ed0: 0x1244824  and         $t1, $t1, $a0
    ctx->pc = 0x844ed0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
label_844ed4:
    // 0x844ed4: 0xf1080  sll         $v0, $t7, 2
    ctx->pc = 0x844ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x844ed8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x844ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x844edc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x844edcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844ee0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x844ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x844ee4: 0x306fffff  andi        $t7, $v1, 0xFFFF
    ctx->pc = 0x844ee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x844ee8: 0xf2080  sll         $a0, $t7, 2
    ctx->pc = 0x844ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x844eec: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x844eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x844ef0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x844ef0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844ef4: 0x1460ff9e  bnez        $v1, . + 4 + (-0x62 << 2)
    ctx->pc = 0x844EF4u;
    {
        const bool branch_taken_0x844ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844EF4u;
        // 0x844ef8: 0xf1080  sll         $v0, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ef4) {
            ctx->pc = 0x844D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844d70;
        }
    }
    ctx->pc = 0x844EFCu;
    // 0x844efc: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x844efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x844f00: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x844f00u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f04: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x844f04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x844f08: 0x1460005d  bnez        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x844F08u;
    {
        const bool branch_taken_0x844f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F08u;
        // 0x844f0c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f08) {
            ctx->pc = 0x845080u;
            goto label_845080;
        }
    }
    ctx->pc = 0x844F10u;
    // 0x844f10: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844f14: 0x244248f0  addiu       $v0, $v0, 0x48F0
    ctx->pc = 0x844f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18672));
    // 0x844f18: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x844f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x844f1c: 0x904a0000  lbu         $t2, 0x0($v0)
    ctx->pc = 0x844f1cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f20: 0x148182a  slt         $v1, $t2, $t0
    ctx->pc = 0x844f20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x844f24: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x844F24u;
    {
        const bool branch_taken_0x844f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x844F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F24u;
        // 0x844f28: 0x10a1023  subu        $v0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f24) {
            ctx->pc = 0x844F50u;
            goto label_844f50;
        }
    }
    ctx->pc = 0x844F2Cu;
    // 0x844f2c: 0x66840  sll         $t5, $a2, 1
    ctx->pc = 0x844f2cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x844f30: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x844f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844f34: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x844f34u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x844f38: 0x491006  srlv        $v0, $t1, $v0
    ctx->pc = 0x844f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x844f3c: 0x1151804  sllv        $v1, $s5, $t0
    ctx->pc = 0x844f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x844f40: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x844f40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x844f44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x844f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x844f48: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x844F48u;
    {
        const bool branch_taken_0x844f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F48u;
        // 0x844f4c: 0x1234824  and         $t1, $t1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f48) {
            ctx->pc = 0x845074u;
            goto label_845074;
        }
    }
    ctx->pc = 0x844F50u;
label_844f50:
    // 0x844f50: 0x1481023  subu        $v0, $t2, $t0
    ctx->pc = 0x844f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x844f54: 0x312fffff  andi        $t7, $t1, 0xFFFF
    ctx->pc = 0x844f54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x844f58: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x844f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844f5c: 0x10eb0027  beq         $a3, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x844F5Cu;
    {
        const bool branch_taken_0x844f5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F5Cu;
        // 0x844f60: 0x25403  sra         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f5c) {
            ctx->pc = 0x844FFCu;
            goto label_844ffc;
        }
    }
    ctx->pc = 0x844F64u;
    // 0x844f64: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844f68: 0x2685ebf0  addiu       $a1, $s4, -0x1410
    ctx->pc = 0x844f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962160));
    // 0x844f6c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x844f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x844f70: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844f74: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x844f74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x844f78: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x844f78u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f7c: 0x10eb001d  beq         $a3, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x844F7Cu;
    {
        const bool branch_taken_0x844f7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F7Cu;
        // 0x844f80: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f7c) {
            ctx->pc = 0x844FF4u;
            goto label_844ff4;
        }
    }
    ctx->pc = 0x844F84u;
    // 0x844f84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844f88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844f8c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844f8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844f90: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844f94: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844f94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844f98: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844f9c: 0x10eb0013  beq         $a3, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x844F9Cu;
    {
        const bool branch_taken_0x844f9c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844F9Cu;
        // 0x844fa0: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844f9c) {
            ctx->pc = 0x844FECu;
            goto label_844fec;
        }
    }
    ctx->pc = 0x844FA4u;
    // 0x844fa4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844fa8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844fac: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x844facu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844fb0: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x844fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844fb4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844fb8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x844fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844fbc: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x844FBCu;
    {
        const bool branch_taken_0x844fbc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x844FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FBCu;
        // 0x844fc0: 0x644825  or          $t1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fbc) {
            ctx->pc = 0x844FE4u;
            goto label_844fe4;
        }
    }
    ctx->pc = 0x844FC4u;
    // 0x844fc4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x844fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x844fc8: 0x92200  sll         $a0, $t1, 8
    ctx->pc = 0x844fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x844fcc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x844fccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844fd0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x844fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x844fd4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x844fd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x844fd8: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x844fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x844fdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844FDCu;
    {
        const bool branch_taken_0x844fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FDCu;
        // 0x844fe0: 0x834825  or          $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fdc) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FE4u;
label_844fe4:
    // 0x844fe4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x844FE4u;
    {
        const bool branch_taken_0x844fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FE4u;
        // 0x844fe8: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fe4) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FECu;
label_844fec:
    // 0x844fec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x844FECu;
    {
        const bool branch_taken_0x844fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FECu;
        // 0x844ff0: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844fec) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FF4u;
label_844ff4:
    // 0x844ff4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844FF4u;
    {
        const bool branch_taken_0x844ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844FF4u;
        // 0x844ff8: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844ff4) {
            ctx->pc = 0x845000u;
            goto label_845000;
        }
    }
    ctx->pc = 0x844FFCu;
label_844ffc:
    // 0x844ffc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x844ffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_845000:
    // 0x845000: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x845000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x845004: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x845004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845008: 0x1067000f  beq         $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x845008u;
    {
        const bool branch_taken_0x845008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x84500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845008u;
        // 0x84500c: 0x66840  sll         $t5, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845008) {
            ctx->pc = 0x845048u;
            goto label_845048;
        }
    }
    ctx->pc = 0x845010u;
    // 0x845010: 0x1980000d  blez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x845010u;
    {
        const bool branch_taken_0x845010 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x845014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845010u;
        // 0x845014: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845010) {
            ctx->pc = 0x845048u;
            goto label_845048;
        }
    }
    ctx->pc = 0x845018u;
    // 0x845018: 0x2446ebf0  addiu       $a2, $v0, -0x1410
    ctx->pc = 0x845018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x84501c: 0x91c40000  lbu         $a0, 0x0($t6)
    ctx->pc = 0x84501cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_845020:
    // 0x845020: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x845020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x845024: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x845024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x845028: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x845028u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84502c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x84502cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x845030: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x845030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x845034: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x845034u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x845038: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x845038u;
    {
        const bool branch_taken_0x845038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x84503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845038u;
        // 0x84503c: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845038) {
            ctx->pc = 0x845048u;
            goto label_845048;
        }
    }
    ctx->pc = 0x845040u;
    // 0x845040: 0x5d80fff7  bgtzl       $t4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x845040u;
    {
        const bool branch_taken_0x845040 = (GPR_S32(ctx, 12) > 0);
        if (branch_taken_0x845040) {
            ctx->pc = 0x845044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x845040u;
            // 0x845044: 0x91c40000  lbu         $a0, 0x0($t6) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x845020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845020;
        }
    }
    ctx->pc = 0x845048u;
label_845048:
    // 0x845048: 0x1940000a  blez        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x845048u;
    {
        const bool branch_taken_0x845048 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x84504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845048u;
        // 0x84504c: 0x10a1823  subu        $v1, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845048) {
            ctx->pc = 0x845074u;
            goto label_845074;
        }
    }
    ctx->pc = 0x845050u;
    // 0x845050: 0x14f2004  sllv        $a0, $t7, $t2
    ctx->pc = 0x845050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 10) & 0x1F));
    // 0x845054: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x845054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x845058: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x845058u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84505c: 0x691806  srlv        $v1, $t1, $v1
    ctx->pc = 0x84505cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 3) & 0x1F));
    // 0x845060: 0x1151004  sllv        $v0, $s5, $t0
    ctx->pc = 0x845060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 8) & 0x1F));
    // 0x845064: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x845064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x845068: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x845068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x84506c: 0x308fffff  andi        $t7, $a0, 0xFFFF
    ctx->pc = 0x84506cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x845070: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x845070u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
label_845074:
    // 0x845074: 0x1be1821  addu        $v1, $t5, $fp
    ctx->pc = 0x845074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 30)));
    // 0x845078: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x845078u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84507c: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x84507cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_845080:
    // 0x845080: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x845080u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x845084: 0x32f2023  subu        $a0, $t9, $t7
    ctx->pc = 0x845084u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x845088: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x845088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84508c: 0x982821  addu        $a1, $a0, $t8
    ctx->pc = 0x84508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
label_845090:
    // 0x845090: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x845090u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845094: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x845094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x845098: 0xa3220000  sb          $v0, 0x0($t9)
    ctx->pc = 0x845098u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x84509c: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x84509cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x8450a0: 0x0  nop
    ctx->pc = 0x8450a0u;
    // NOP
    // 0x8450a4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8450A4u;
    {
        const bool branch_taken_0x8450a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8450A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8450A4u;
        // 0x8450a8: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8450a4) {
            ctx->pc = 0x845090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845090;
        }
    }
    ctx->pc = 0x8450ACu;
    // 0x8450ac: 0x1000fe34  b           . + 4 + (-0x1CC << 2)
    ctx->pc = 0x8450ACu;
    {
        const bool branch_taken_0x8450ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8450ac) {
            ctx->pc = 0x844980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844980;
        }
    }
    ctx->pc = 0x8450B4u;
label_8450b4:
    // 0x8450b4: 0x8f865b78  lw          $a2, 0x5B78($gp)
    ctx->pc = 0x8450b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8450b8: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x8450b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x8450bc: 0xa78b5b82  sh          $t3, 0x5B82($gp)
    ctx->pc = 0x8450bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 11));
    // 0x8450c0: 0x24a54330  addiu       $a1, $a1, 0x4330
    ctx->pc = 0x8450c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17200));
    // 0x8450c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8450c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8450c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8450c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8450cc: 0xa7875b8a  sh          $a3, 0x5B8A($gp)
    ctx->pc = 0x8450ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 7));
    // 0x8450d0: 0x6c1823  subu        $v1, $v1, $t4
    ctx->pc = 0x8450d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x8450d4: 0xa7885b80  sh          $t0, 0x5B80($gp)
    ctx->pc = 0x8450d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 8));
    // 0x8450d8: 0xaf895b84  sw          $t1, 0x5B84($gp)
    ctx->pc = 0x8450d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 9));
    // 0x8450dc: 0xaf8e5b94  sw          $t6, 0x5B94($gp)
    ctx->pc = 0x8450dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 14));
    // 0x8450e0: 0xaf995b9c  sw          $t9, 0x5B9C($gp)
    ctx->pc = 0x8450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 25));
    // 0x8450e4: 0xaf8c5b90  sw          $t4, 0x5B90($gp)
    ctx->pc = 0x8450e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 12));
    // 0x8450e8: 0xaf905b98  sw          $s0, 0x5B98($gp)
    ctx->pc = 0x8450e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 16));
    // 0x8450ec: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8450ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x8450f0: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x8450f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8450f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8450f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8450f8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x8450f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8450fc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x8450fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x845100: 0xaf855b28  sw          $a1, 0x5B28($gp)
    ctx->pc = 0x845100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 5));
label_845104:
    // 0x845104: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x845104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x845108: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x845108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x84510c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x84510cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x845110: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x845110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x845114: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x845114u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x845118: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x845118u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x84511c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x84511cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x845120: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x845120u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x845124: 0x7bbe0000  lq          $fp, 0x0($sp)
    ctx->pc = 0x845124u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845128: 0x3e00008  jr          $ra
    ctx->pc = 0x845128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x84512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845128u;
        // 0x84512c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845130u;
}
