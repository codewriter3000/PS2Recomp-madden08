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

// Function: sub_00809FA0
// Address: 0x809fa0 - 0x80a948
void sub_00809FA0_0x809fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00809FA0_0x809fa0");
#endif

    switch (ctx->pc) {
        case 0x80a0b8u: goto label_80a0b8;
        case 0x80a198u: goto label_80a198;
        case 0x80a218u: goto label_80a218;
        case 0x80a238u: goto label_80a238;
        case 0x80a2d8u: goto label_80a2d8;
        case 0x80a2f8u: goto label_80a2f8;
        case 0x80a3bcu: goto label_80a3bc;
        case 0x80a41cu: goto label_80a41c;
        case 0x80a434u: goto label_80a434;
        case 0x80a460u: goto label_80a460;
        case 0x80a470u: goto label_80a470;
        case 0x80a4a8u: goto label_80a4a8;
        case 0x80a4b8u: goto label_80a4b8;
        case 0x80a4fcu: goto label_80a4fc;
        case 0x80a55cu: goto label_80a55c;
        case 0x80a574u: goto label_80a574;
        case 0x80a5a0u: goto label_80a5a0;
        case 0x80a5b0u: goto label_80a5b0;
        case 0x80a5d4u: goto label_80a5d4;
        case 0x80a5f8u: goto label_80a5f8;
        case 0x80a608u: goto label_80a608;
        case 0x80a660u: goto label_80a660;
        case 0x80a678u: goto label_80a678;
        case 0x80a6a0u: goto label_80a6a0;
        case 0x80a740u: goto label_80a740;
        case 0x80a768u: goto label_80a768;
        case 0x80a784u: goto label_80a784;
        case 0x80a840u: goto label_80a840;
        case 0x80a884u: goto label_80a884;
        case 0x80a8acu: goto label_80a8ac;
        case 0x80a8c8u: goto label_80a8c8;
        case 0x80a908u: goto label_80a908;
        default: break;
    }

    ctx->pc = 0x809fa0u;

    // 0x809fa0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x809fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x809fa4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x809fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x809fa8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x809fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x809fac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x809facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x809fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x809fb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x809fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fb8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x809fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x809fbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x809fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fc0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x809fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x809fc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x809fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fc8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x809fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x809fcc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x809fccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fd0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x809fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x809fd4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x809fd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fd8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x809fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x809fdc: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x809fdcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809fe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x809fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x809fe4: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x809FE4u;
    {
        const bool branch_taken_0x809fe4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x809FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809FE4u;
        // 0x809fe8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809fe4) {
            ctx->pc = 0x809FF4u;
            goto label_809ff4;
        }
    }
    ctx->pc = 0x809FECu;
    // 0x809fec: 0x1000018e  b           . + 4 + (0x18E << 2)
    ctx->pc = 0x809FECu;
    {
        const bool branch_taken_0x809fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809FECu;
        // 0x809ff0: 0x24140011  addiu       $s4, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809fec) {
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x809FF4u;
label_809ff4:
    // 0x809ff4: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x809ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x809ff8: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x809ff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x809ffc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x809FFCu;
    {
        const bool branch_taken_0x809ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809FFCu;
        // 0x80a000: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809ffc) {
            ctx->pc = 0x80A014u;
            goto label_80a014;
        }
    }
    ctx->pc = 0x80A004u;
    // 0x80a004: 0x50620134  beql        $v1, $v0, . + 4 + (0x134 << 2)
    ctx->pc = 0x80A004u;
    {
        const bool branch_taken_0x80a004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x80a004) {
            ctx->pc = 0x80A008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A004u;
            // 0x80a008: 0x8e760010  lw          $s6, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A4D8u;
            goto label_80a4d8;
        }
    }
    ctx->pc = 0x80A00Cu;
    // 0x80a00c: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x80A00Cu;
    {
        const bool branch_taken_0x80a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a00c) {
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A014u;
label_80a014:
    // 0x80a014: 0x546000e0  bnel        $v1, $zero, . + 4 + (0xE0 << 2)
    ctx->pc = 0x80A014u;
    {
        const bool branch_taken_0x80a014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a014) {
            ctx->pc = 0x80A018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A014u;
            // 0x80a018: 0x8e750010  lw          $s5, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A398u;
            goto label_80a398;
        }
    }
    ctx->pc = 0x80A01Cu;
    // 0x80a01c: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x80a01cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x80a020: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x80a020u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x80a024: 0x96020046  lhu         $v0, 0x46($s0)
    ctx->pc = 0x80a024u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x80a028: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x80a028u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80a02c: 0x1840017d  blez        $v0, . + 4 + (0x17D << 2)
    ctx->pc = 0x80A02Cu;
    {
        const bool branch_taken_0x80a02c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x80A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A02Cu;
        // 0x80a030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a02c) {
            ctx->pc = 0x80A624u;
            goto label_80a624;
        }
    }
    ctx->pc = 0x80A034u;
    // 0x80a034: 0x5242000a  beql        $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80A034u;
    {
        const bool branch_taken_0x80a034 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x80a034) {
            ctx->pc = 0x80A038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A034u;
            // 0x80a038: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A060u;
            goto label_80a060;
        }
    }
    ctx->pc = 0x80A03Cu;
    // 0x80a03c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x80A03Cu;
    {
        const bool branch_taken_0x80a03c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A03Cu;
        // 0x80a040: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a03c) {
            ctx->pc = 0x80A054u;
            goto label_80a054;
        }
    }
    ctx->pc = 0x80A044u;
    // 0x80a044: 0x12420038  beq         $s2, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x80A044u;
    {
        const bool branch_taken_0x80a044 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x80A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A044u;
        // 0x80a048: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a044) {
            ctx->pc = 0x80A128u;
            goto label_80a128;
        }
    }
    ctx->pc = 0x80A04Cu;
    // 0x80a04c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x80A04Cu;
    {
        const bool branch_taken_0x80a04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a04c) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A054u;
label_80a054:
    // 0x80a054: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x80a054u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x80a058: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x80A058u;
    {
        const bool branch_taken_0x80a058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A058u;
        // 0x80a05c: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a058) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A060u;
label_80a060:
    // 0x80a060: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80a060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a064: 0x410c2  srl         $v0, $a0, 3
    ctx->pc = 0x80a064u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x80a068: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x80a068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x80a06c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80a070: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x80a070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x80a074: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80a074u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a078: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x80a078u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x80a07c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80a07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80a080: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A080u;
    {
        const bool branch_taken_0x80a080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A080u;
        // 0x80a084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a080) {
            ctx->pc = 0x80A08Cu;
            goto label_80a08c;
        }
    }
    ctx->pc = 0x80A088u;
    // 0x80a088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80a088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a08c:
    // 0x80a08c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80a08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80a090: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x80A090u;
    {
        const bool branch_taken_0x80a090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A090u;
        // 0x80a094: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a090) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A098u;
    // 0x80a098: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x80a098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a09c: 0x96070044  lhu         $a3, 0x44($s0)
    ctx->pc = 0x80a09cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x80a0a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x80a0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x80a0a4: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x80a0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x80a0a8: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x80a0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80a0ac: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80A0ACu;
    {
        const bool branch_taken_0x80a0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A0ACu;
        // 0x80a0b0: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a0ac) {
            ctx->pc = 0x80A118u;
            goto label_80a118;
        }
    }
    ctx->pc = 0x80A0B4u;
    // 0x80a0b4: 0x0  nop
    ctx->pc = 0x80a0b4u;
    // NOP
label_80a0b8:
    // 0x80a0b8: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x80a0b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80a0bc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x80a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a0c0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x80a0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x80a0c4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x80a0c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x80a0c8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80a0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a0cc: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x80a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x80a0d0: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x80a0d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x80a0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80a0d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x80a0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x80a0dc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80a0dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a0e0: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x80a0e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x80a0e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80a0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80a0e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A0E8u;
    {
        const bool branch_taken_0x80a0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A0E8u;
        // 0x80a0ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a0e8) {
            ctx->pc = 0x80A0F4u;
            goto label_80a0f4;
        }
    }
    ctx->pc = 0x80A0F0u;
    // 0x80a0f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80a0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a0f4:
    // 0x80a0f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80a0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80a0f8: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x80A0F8u;
    {
        const bool branch_taken_0x80a0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A0F8u;
        // 0x80a0fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a0f8) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A100u;
    // 0x80a100: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x80a100u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80a104: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80a104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80a108: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x80a108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x80a10c: 0x67182b  sltu        $v1, $v1, $a3
    ctx->pc = 0x80a10cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80a110: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x80A110u;
    {
        const bool branch_taken_0x80a110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A110u;
        // 0x80a114: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a110) {
            ctx->pc = 0x80A0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a0b8;
        }
    }
    ctx->pc = 0x80A118u;
label_80a118:
    // 0x80a118: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x80a118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x80a11c: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x80a11cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x80a120: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x80A120u;
    {
        const bool branch_taken_0x80a120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A120u;
        // 0x80a124: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a120) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A128u;
label_80a128:
    // 0x80a128: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x80a128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a12c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x80a12cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x80a130: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x80a130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x80a134: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x80a134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x80a138: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x80a138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x80a13c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a140: 0x430c2  srl         $a2, $a0, 3
    ctx->pc = 0x80a140u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x80a144: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x80a144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x80a148: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x80a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x80a14c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x80a14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x80a150: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80a150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a154: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x80a154u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x80a158: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80a158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80a15c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A15Cu;
    {
        const bool branch_taken_0x80a15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A15Cu;
        // 0x80a160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a15c) {
            ctx->pc = 0x80A168u;
            goto label_80a168;
        }
    }
    ctx->pc = 0x80A164u;
    // 0x80a164: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80a164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a168:
    // 0x80a168: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80a168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80a16c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x80A16Cu;
    {
        const bool branch_taken_0x80a16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A16Cu;
        // 0x80a170: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a16c) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A174u;
    // 0x80a174: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x80a174u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x80a178: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x80a178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80a17c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A17Cu;
    {
        const bool branch_taken_0x80a17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A17Cu;
        // 0x80a180: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a17c) {
            ctx->pc = 0x80A188u;
            goto label_80a188;
        }
    }
    ctx->pc = 0x80A184u;
    // 0x80a184: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x80a184u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_80a188:
    // 0x80a188: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x80a188u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80a18c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x80A18Cu;
    {
        const bool branch_taken_0x80a18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a18c) {
            ctx->pc = 0x80A190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A18Cu;
            // 0x80a190: 0x24140014  addiu       $s4, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A194u;
    // 0x80a194: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x80a194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_80a198:
    // 0x80a198: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80a198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x80a19c: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x80a19cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x80a1a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x80a1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x80a1a4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x80a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a1a8: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x80a1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x80a1ac: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x80a1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x80a1b0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80a1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a1b4: 0x530c2  srl         $a2, $a1, 3
    ctx->pc = 0x80a1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x80a1b8: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x80a1b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x80a1bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x80a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x80a1c0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x80a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x80a1c4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80a1c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a1c8: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x80a1c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x80a1cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80a1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80a1d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A1D0u;
    {
        const bool branch_taken_0x80a1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A1D0u;
        // 0x80a1d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a1d0) {
            ctx->pc = 0x80A1DCu;
            goto label_80a1dc;
        }
    }
    ctx->pc = 0x80A1D8u;
    // 0x80a1d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80a1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a1dc:
    // 0x80a1dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80a1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80a1e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80A1E0u;
    {
        const bool branch_taken_0x80a1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A1E0u;
        // 0x80a1e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a1e0) {
            ctx->pc = 0x80A1F8u;
            goto label_80a1f8;
        }
    }
    ctx->pc = 0x80A1E8u;
    // 0x80a1e8: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x80a1e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x80a1ec: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x80A1ECu;
    {
        const bool branch_taken_0x80a1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a1ec) {
            ctx->pc = 0x80A1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A1ECu;
            // 0x80a1f0: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a198;
        }
    }
    ctx->pc = 0x80A1F4u;
    // 0x80a1f4: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x80a1f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_80a1f8:
    // 0x80a1f8: 0x1a200031  blez        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x80A1F8u;
    {
        const bool branch_taken_0x80a1f8 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x80a1f8) {
            ctx->pc = 0x80A2C0u;
            goto label_80a2c0;
        }
    }
    ctx->pc = 0x80A200u;
    // 0x80a200: 0x16800062  bnez        $s4, . + 4 + (0x62 << 2)
    ctx->pc = 0x80A200u;
    {
        const bool branch_taken_0x80a200 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A200u;
        // 0x80a204: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a200) {
            ctx->pc = 0x80A38Cu;
            goto label_80a38c;
        }
    }
    ctx->pc = 0x80A208u;
    // 0x80a208: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x80a208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a20c: 0x3409ffff  ori         $t1, $zero, 0xFFFF
    ctx->pc = 0x80a20cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x80a210: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x80a210u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80a214: 0x0  nop
    ctx->pc = 0x80a214u;
    // NOP
label_80a218:
    // 0x80a218: 0x2628ffff  addiu       $t0, $s1, -0x1
    ctx->pc = 0x80a218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x80a21c: 0x96070044  lhu         $a3, 0x44($s0)
    ctx->pc = 0x80a21cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x80a220: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x80a220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x80a224: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x80a224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x80a228: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x80a228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80a22c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x80A22Cu;
    {
        const bool branch_taken_0x80a22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A22Cu;
        // 0x80a230: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a22c) {
            ctx->pc = 0x80A29Cu;
            goto label_80a29c;
        }
    }
    ctx->pc = 0x80A234u;
    // 0x80a234: 0x0  nop
    ctx->pc = 0x80a234u;
    // NOP
label_80a238:
    // 0x80a238: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x80a238u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80a23c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x80a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a240: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x80a240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x80a244: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x80a244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x80a248: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80a248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a24c: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x80a24cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x80a250: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x80a250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x80a254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80a254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80a258: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x80a258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x80a25c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80a25cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a260: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x80a260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x80a264: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80a264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80a268: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A268u;
    {
        const bool branch_taken_0x80a268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A268u;
        // 0x80a26c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a268) {
            ctx->pc = 0x80A274u;
            goto label_80a274;
        }
    }
    ctx->pc = 0x80A270u;
    // 0x80a270: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80a270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a274:
    // 0x80a274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80a274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80a278: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A278u;
    {
        const bool branch_taken_0x80a278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a278) {
            ctx->pc = 0x80A27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A278u;
            // 0x80a27c: 0x94c20000  lhu         $v0, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A288u;
            goto label_80a288;
        }
    }
    ctx->pc = 0x80A280u;
    // 0x80a280: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x80A280u;
    {
        const bool branch_taken_0x80a280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A280u;
        // 0x80a284: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a280) {
            ctx->pc = 0x80A2A4u;
            goto label_80a2a4;
        }
    }
    ctx->pc = 0x80A288u;
label_80a288:
    // 0x80a288: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80a288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80a28c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x80a28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x80a290: 0x67182b  sltu        $v1, $v1, $a3
    ctx->pc = 0x80a290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80a294: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x80A294u;
    {
        const bool branch_taken_0x80a294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A294u;
        // 0x80a298: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a294) {
            ctx->pc = 0x80A238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a238;
        }
    }
    ctx->pc = 0x80A29Cu;
label_80a29c:
    // 0x80a29c: 0xa4c90000  sh          $t1, 0x0($a2)
    ctx->pc = 0x80a29cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x80a2a0: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x80a2a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_80a2a4:
    // 0x80a2a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x80a2a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a2a8: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x80A2A8u;
    {
        const bool branch_taken_0x80a2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A2A8u;
        // 0x80a2ac: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a2a8) {
            ctx->pc = 0x80A38Cu;
            goto label_80a38c;
        }
    }
    ctx->pc = 0x80A2B0u;
    // 0x80a2b0: 0x1280ffd9  beqz        $s4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x80A2B0u;
    {
        const bool branch_taken_0x80a2b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A2B0u;
        // 0x80a2b4: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a2b0) {
            ctx->pc = 0x80A218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a218;
        }
    }
    ctx->pc = 0x80A2B8u;
    // 0x80a2b8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x80A2B8u;
    {
        const bool branch_taken_0x80a2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A2B8u;
        // 0x80a2bc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a2b8) {
            ctx->pc = 0x80A390u;
            goto label_80a390;
        }
    }
    ctx->pc = 0x80A2C0u;
label_80a2c0:
    // 0x80a2c0: 0x623002d  bgezl       $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x80A2C0u;
    {
        const bool branch_taken_0x80a2c0 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x80a2c0) {
            ctx->pc = 0x80A2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A2C0u;
            // 0x80a2c4: 0x96020044  lhu         $v0, 0x44($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A378u;
            goto label_80a378;
        }
    }
    ctx->pc = 0x80A2C8u;
    // 0x80a2c8: 0x16800030  bnez        $s4, . + 4 + (0x30 << 2)
    ctx->pc = 0x80A2C8u;
    {
        const bool branch_taken_0x80a2c8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A2C8u;
        // 0x80a2cc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a2c8) {
            ctx->pc = 0x80A38Cu;
            goto label_80a38c;
        }
    }
    ctx->pc = 0x80A2D0u;
    // 0x80a2d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x80a2d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a2d4: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x80a2d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_80a2d8:
    // 0x80a2d8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x80a2d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80a2dc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x80a2dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80a2e0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x80A2E0u;
    {
        const bool branch_taken_0x80a2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a2e0) {
            ctx->pc = 0x80A2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A2E0u;
            // 0x80a2e4: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A2E8u;
            goto label_80a2e8;
        }
    }
    ctx->pc = 0x80A2E8u;
label_80a2e8:
    // 0x80a2e8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x80a2e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80a2ec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80A2ECu;
    {
        const bool branch_taken_0x80a2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A2ECu;
        // 0x80a2f0: 0x26280001  addiu       $t0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a2ec) {
            ctx->pc = 0x80A358u;
            goto label_80a358;
        }
    }
    ctx->pc = 0x80A2F4u;
    // 0x80a2f4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x80a2f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_80a2f8:
    // 0x80a2f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x80a2fc: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x80a2fcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x80a300: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x80a300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x80a304: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x80a304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a308: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x80a308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x80a30c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x80a30cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x80a310: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80a310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a314: 0x530c2  srl         $a2, $a1, 3
    ctx->pc = 0x80a314u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x80a318: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x80a318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x80a31c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x80a31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x80a320: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x80a320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x80a324: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80a324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a328: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x80a328u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x80a32c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80a32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80a330: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80A330u;
    {
        const bool branch_taken_0x80a330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A330u;
        // 0x80a334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a330) {
            ctx->pc = 0x80A33Cu;
            goto label_80a33c;
        }
    }
    ctx->pc = 0x80A338u;
    // 0x80a338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80a338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a33c:
    // 0x80a33c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80a33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80a340: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A340u;
    {
        const bool branch_taken_0x80a340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a340) {
            ctx->pc = 0x80A344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A340u;
            // 0x80a344: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A350u;
            goto label_80a350;
        }
    }
    ctx->pc = 0x80A348u;
    // 0x80a348: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80A348u;
    {
        const bool branch_taken_0x80a348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A348u;
        // 0x80a34c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a348) {
            ctx->pc = 0x80A35Cu;
            goto label_80a35c;
        }
    }
    ctx->pc = 0x80A350u;
label_80a350:
    // 0x80a350: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x80A350u;
    {
        const bool branch_taken_0x80a350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a350) {
            ctx->pc = 0x80A354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A350u;
            // 0x80a354: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a2f8;
        }
    }
    ctx->pc = 0x80A358u;
label_80a358:
    // 0x80a358: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x80a358u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_80a35c:
    // 0x80a35c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x80a35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a360: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80A360u;
    {
        const bool branch_taken_0x80a360 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x80A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A360u;
        // 0x80a364: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a360) {
            ctx->pc = 0x80A38Cu;
            goto label_80a38c;
        }
    }
    ctx->pc = 0x80A368u;
    // 0x80a368: 0x5280ffdb  beql        $s4, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x80A368u;
    {
        const bool branch_taken_0x80a368 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a368) {
            ctx->pc = 0x80A36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A368u;
            // 0x80a36c: 0x96030044  lhu         $v1, 0x44($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a2d8;
        }
    }
    ctx->pc = 0x80A370u;
    // 0x80a370: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x80A370u;
    {
        const bool branch_taken_0x80a370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A370u;
        // 0x80a374: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a370) {
            ctx->pc = 0x80A390u;
            goto label_80a390;
        }
    }
    ctx->pc = 0x80A378u;
label_80a378:
    // 0x80a378: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80A378u;
    {
        const bool branch_taken_0x80a378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A378u;
        // 0x80a37c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a378) {
            ctx->pc = 0x80A390u;
            goto label_80a390;
        }
    }
    ctx->pc = 0x80A380u;
    // 0x80a380: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x80a380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x80a384: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x80a384u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x80a388: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x80a388u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_80a38c:
    // 0x80a38c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x80a38cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_80a390:
    // 0x80a390: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x80A390u;
    {
        const bool branch_taken_0x80a390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A390u;
        // 0x80a394: 0xa6620014  sh          $v0, 0x14($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a390) {
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A398u;
label_80a398:
    // 0x80a398: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x80a398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x80a39c: 0x504000a2  beql        $v0, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x80A39Cu;
    {
        const bool branch_taken_0x80a39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a39c) {
            ctx->pc = 0x80A3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A39Cu;
            // 0x80a3a0: 0x24140015  addiu       $s4, $zero, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A3A4u;
    // 0x80a3a4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x80a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x80a3a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x80A3A8u;
    {
        const bool branch_taken_0x80a3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A3A8u;
        // 0x80a3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a3a8) {
            ctx->pc = 0x80A3C8u;
            goto label_80a3c8;
        }
    }
    ctx->pc = 0x80A3B0u;
    // 0x80a3b0: 0x26a40034  addiu       $a0, $s5, 0x34
    ctx->pc = 0x80a3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x80a3b4: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A3B4u;
    SET_GPR_U32(ctx, 31, 0x80A3BCu);
    ctx->pc = 0x80A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A3B4u;
    // 0x80a3b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A3B4u, 0x80A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A3BCu;
label_80a3bc:
    // 0x80a3bc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x80A3BCu;
    {
        const bool branch_taken_0x80a3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A3BCu;
        // 0x80a3c0: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a3bc) {
            ctx->pc = 0x80A43Cu;
            goto label_80a43c;
        }
    }
    ctx->pc = 0x80A3C4u;
    // 0x80a3c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80a3c8:
    // 0x80a3c8: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x80A3C8u;
    {
        const bool branch_taken_0x80a3c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x80a3c8) {
            ctx->pc = 0x80A3F0u;
            goto label_80a3f0;
        }
    }
    ctx->pc = 0x80A3D0u;
    // 0x80a3d0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x80A3D0u;
    {
        const bool branch_taken_0x80a3d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A3D0u;
        // 0x80a3d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a3d0) {
            ctx->pc = 0x80A3E8u;
            goto label_80a3e8;
        }
    }
    ctx->pc = 0x80A3D8u;
    // 0x80a3d8: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x80A3D8u;
    {
        const bool branch_taken_0x80a3d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x80A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A3D8u;
        // 0x80a3dc: 0x26a40034  addiu       $a0, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a3d8) {
            ctx->pc = 0x80A42Cu;
            goto label_80a42c;
        }
    }
    ctx->pc = 0x80A3E0u;
    // 0x80a3e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x80A3E0u;
    {
        const bool branch_taken_0x80a3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a3e0) {
            ctx->pc = 0x80A444u;
            goto label_80a444;
        }
    }
    ctx->pc = 0x80A3E8u;
label_80a3e8:
    // 0x80a3e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x80A3E8u;
    {
        const bool branch_taken_0x80a3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A3E8u;
        // 0x80a3ec: 0x8e700014  lw          $s0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a3e8) {
            ctx->pc = 0x80A444u;
            goto label_80a444;
        }
    }
    ctx->pc = 0x80A3F0u;
label_80a3f0:
    // 0x80a3f0: 0x6230003  bgezl       $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A3F0u;
    {
        const bool branch_taken_0x80a3f0 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x80a3f0) {
            ctx->pc = 0x80A3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A3F0u;
            // 0x80a3f4: 0x8ea3002c  lw          $v1, 0x2C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A400u;
            goto label_80a400;
        }
    }
    ctx->pc = 0x80A3F8u;
    // 0x80a3f8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x80A3F8u;
    {
        const bool branch_taken_0x80a3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A3F8u;
        // 0x80a3fc: 0x24140014  addiu       $s4, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a3f8) {
            ctx->pc = 0x80A444u;
            goto label_80a444;
        }
    }
    ctx->pc = 0x80A400u;
label_80a400:
    // 0x80a400: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x80a400u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x80a404: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x80a404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x80a408: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80A408u;
    {
        const bool branch_taken_0x80a408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A408u;
        // 0x80a40c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a408) {
            ctx->pc = 0x80A424u;
            goto label_80a424;
        }
    }
    ctx->pc = 0x80A410u;
    // 0x80a410: 0x26a40034  addiu       $a0, $s5, 0x34
    ctx->pc = 0x80a410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x80a414: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A414u;
    SET_GPR_U32(ctx, 31, 0x80A41Cu);
    ctx->pc = 0x80A418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A414u;
    // 0x80a418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A414u, 0x80A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A41Cu;
label_80a41c:
    // 0x80a41c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x80A41Cu;
    {
        const bool branch_taken_0x80a41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A41Cu;
        // 0x80a420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a41c) {
            ctx->pc = 0x80A444u;
            goto label_80a444;
        }
    }
    ctx->pc = 0x80A424u;
label_80a424:
    // 0x80a424: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x80a424u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80a428: 0x26a40034  addiu       $a0, $s5, 0x34
    ctx->pc = 0x80a428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
label_80a42c:
    // 0x80a42c: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x80A42Cu;
    SET_GPR_U32(ctx, 31, 0x80A434u);
    ctx->pc = 0x80A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A42Cu;
    // 0x80a430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x80A42Cu, 0x80A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A434u;
label_80a434:
    // 0x80a434: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A434u;
    {
        const bool branch_taken_0x80a434 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x80A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A434u;
        // 0x80a438: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a434) {
            ctx->pc = 0x80A444u;
            goto label_80a444;
        }
    }
    ctx->pc = 0x80A43Cu;
label_80a43c:
    // 0x80a43c: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x80a43cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x80a440: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80a440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a444:
    // 0x80a444: 0x56800134  bnel        $s4, $zero, . + 4 + (0x134 << 2)
    ctx->pc = 0x80A444u;
    {
        const bool branch_taken_0x80a444 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a444) {
            ctx->pc = 0x80A448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A444u;
            // 0x80a448: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A918u;
            goto label_80a918;
        }
    }
    ctx->pc = 0x80A44Cu;
    // 0x80a44c: 0x6210010  bgez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x80A44Cu;
    {
        const bool branch_taken_0x80a44c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x80a44c) {
            ctx->pc = 0x80A490u;
            goto label_80a490;
        }
    }
    ctx->pc = 0x80A454u;
    // 0x80a454: 0x5200005d  beql        $s0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x80A454u;
    {
        const bool branch_taken_0x80a454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a454) {
            ctx->pc = 0x80A458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A454u;
            // 0x80a458: 0x26a40034  addiu       $a0, $s5, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A5CCu;
            goto label_80a5cc;
        }
    }
    ctx->pc = 0x80A45Cu;
    // 0x80a45c: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x80a45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_80a460:
    // 0x80a460: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80a460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a464: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x80a464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x80a468: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x80A468u;
    SET_GPR_U32(ctx, 31, 0x80A470u);
    ctx->pc = 0x80A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A468u;
    // 0x80a46c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x80A468u, 0x80A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A470u;
label_80a470:
    // 0x80a470: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A470u;
    {
        const bool branch_taken_0x80a470 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x80A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A470u;
        // 0x80a474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a470) {
            ctx->pc = 0x80A480u;
            goto label_80a480;
        }
    }
    ctx->pc = 0x80A478u;
    // 0x80a478: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x80A478u;
    {
        const bool branch_taken_0x80a478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a478) {
            ctx->pc = 0x80A47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A478u;
            // 0x80a47c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a460;
        }
    }
    ctx->pc = 0x80A480u;
label_80a480:
    // 0x80a480: 0x56000069  bnel        $s0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x80A480u;
    {
        const bool branch_taken_0x80a480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a480) {
            ctx->pc = 0x80A484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A480u;
            // 0x80a484: 0xae700014  sw          $s0, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A488u;
    // 0x80a488: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x80A488u;
    {
        const bool branch_taken_0x80a488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A488u;
        // 0x80a48c: 0x26a40034  addiu       $a0, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a488) {
            ctx->pc = 0x80A5CCu;
            goto label_80a5cc;
        }
    }
    ctx->pc = 0x80A490u;
label_80a490:
    // 0x80a490: 0x5a200065  blezl       $s1, . + 4 + (0x65 << 2)
    ctx->pc = 0x80A490u;
    {
        const bool branch_taken_0x80a490 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x80a490) {
            ctx->pc = 0x80A494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A490u;
            // 0x80a494: 0xae700014  sw          $s0, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A498u;
    // 0x80a498: 0x52000062  beql        $s0, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x80A498u;
    {
        const bool branch_taken_0x80a498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a498) {
            ctx->pc = 0x80A49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A498u;
            // 0x80a49c: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A624u;
            goto label_80a624;
        }
    }
    ctx->pc = 0x80A4A0u;
    // 0x80a4a0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x80a4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x80a4a4: 0x0  nop
    ctx->pc = 0x80a4a4u;
    // NOP
label_80a4a8:
    // 0x80a4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80a4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a4ac: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x80a4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x80a4b0: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A4B0u;
    SET_GPR_U32(ctx, 31, 0x80A4B8u);
    ctx->pc = 0x80A4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A4B0u;
    // 0x80a4b4: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A4B0u, 0x80A4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A4B8u;
label_80a4b8:
    // 0x80a4b8: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A4B8u;
    {
        const bool branch_taken_0x80a4b8 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x80A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A4B8u;
        // 0x80a4bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a4b8) {
            ctx->pc = 0x80A4C8u;
            goto label_80a4c8;
        }
    }
    ctx->pc = 0x80A4C0u;
    // 0x80a4c0: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x80A4C0u;
    {
        const bool branch_taken_0x80a4c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a4c0) {
            ctx->pc = 0x80A4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A4C0u;
            // 0x80a4c4: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a4a8;
        }
    }
    ctx->pc = 0x80A4C8u;
label_80a4c8:
    // 0x80a4c8: 0x52000056  beql        $s0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x80A4C8u;
    {
        const bool branch_taken_0x80a4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a4c8) {
            ctx->pc = 0x80A4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A4C8u;
            // 0x80a4cc: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A624u;
            goto label_80a624;
        }
    }
    ctx->pc = 0x80A4D0u;
    // 0x80a4d0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x80A4D0u;
    {
        const bool branch_taken_0x80a4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A4D0u;
        // 0x80a4d4: 0xae700014  sw          $s0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a4d0) {
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A4D8u;
label_80a4d8:
    // 0x80a4d8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x80a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x80a4dc: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x80A4DCu;
    {
        const bool branch_taken_0x80a4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a4dc) {
            ctx->pc = 0x80A4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A4DCu;
            // 0x80a4e0: 0x24140015  addiu       $s4, $zero, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A4E4u;
    // 0x80a4e4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x80a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x80a4e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x80A4E8u;
    {
        const bool branch_taken_0x80a4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A4E8u;
        // 0x80a4ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a4e8) {
            ctx->pc = 0x80A508u;
            goto label_80a508;
        }
    }
    ctx->pc = 0x80A4F0u;
    // 0x80a4f0: 0x26c40044  addiu       $a0, $s6, 0x44
    ctx->pc = 0x80a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
    // 0x80a4f4: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A4F4u;
    SET_GPR_U32(ctx, 31, 0x80A4FCu);
    ctx->pc = 0x80A4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A4F4u;
    // 0x80a4f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A4F4u, 0x80A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A4FCu;
label_80a4fc:
    // 0x80a4fc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x80A4FCu;
    {
        const bool branch_taken_0x80a4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A4FCu;
        // 0x80a500: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a4fc) {
            ctx->pc = 0x80A57Cu;
            goto label_80a57c;
        }
    }
    ctx->pc = 0x80A504u;
    // 0x80a504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80a504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80a508:
    // 0x80a508: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x80A508u;
    {
        const bool branch_taken_0x80a508 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x80a508) {
            ctx->pc = 0x80A530u;
            goto label_80a530;
        }
    }
    ctx->pc = 0x80A510u;
    // 0x80a510: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x80A510u;
    {
        const bool branch_taken_0x80a510 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A510u;
        // 0x80a514: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a510) {
            ctx->pc = 0x80A528u;
            goto label_80a528;
        }
    }
    ctx->pc = 0x80A518u;
    // 0x80a518: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x80A518u;
    {
        const bool branch_taken_0x80a518 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x80A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A518u;
        // 0x80a51c: 0x26c40044  addiu       $a0, $s6, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a518) {
            ctx->pc = 0x80A56Cu;
            goto label_80a56c;
        }
    }
    ctx->pc = 0x80A520u;
    // 0x80a520: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x80A520u;
    {
        const bool branch_taken_0x80a520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a520) {
            ctx->pc = 0x80A584u;
            goto label_80a584;
        }
    }
    ctx->pc = 0x80A528u;
label_80a528:
    // 0x80a528: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x80A528u;
    {
        const bool branch_taken_0x80a528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A528u;
        // 0x80a52c: 0x8e700014  lw          $s0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a528) {
            ctx->pc = 0x80A584u;
            goto label_80a584;
        }
    }
    ctx->pc = 0x80A530u;
label_80a530:
    // 0x80a530: 0x6230003  bgezl       $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A530u;
    {
        const bool branch_taken_0x80a530 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x80a530) {
            ctx->pc = 0x80A534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A530u;
            // 0x80a534: 0x8ec30004  lw          $v1, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A540u;
            goto label_80a540;
        }
    }
    ctx->pc = 0x80A538u;
    // 0x80a538: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x80A538u;
    {
        const bool branch_taken_0x80a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A538u;
        // 0x80a53c: 0x24140014  addiu       $s4, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a538) {
            ctx->pc = 0x80A584u;
            goto label_80a584;
        }
    }
    ctx->pc = 0x80A540u;
label_80a540:
    // 0x80a540: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x80a540u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x80a544: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x80a544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x80a548: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80A548u;
    {
        const bool branch_taken_0x80a548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A548u;
        // 0x80a54c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a548) {
            ctx->pc = 0x80A564u;
            goto label_80a564;
        }
    }
    ctx->pc = 0x80A550u;
    // 0x80a550: 0x26c40044  addiu       $a0, $s6, 0x44
    ctx->pc = 0x80a550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
    // 0x80a554: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A554u;
    SET_GPR_U32(ctx, 31, 0x80A55Cu);
    ctx->pc = 0x80A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A554u;
    // 0x80a558: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A554u, 0x80A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A55Cu;
label_80a55c:
    // 0x80a55c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x80A55Cu;
    {
        const bool branch_taken_0x80a55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A55Cu;
        // 0x80a560: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a55c) {
            ctx->pc = 0x80A584u;
            goto label_80a584;
        }
    }
    ctx->pc = 0x80A564u;
label_80a564:
    // 0x80a564: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x80a564u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80a568: 0x26c40044  addiu       $a0, $s6, 0x44
    ctx->pc = 0x80a568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
label_80a56c:
    // 0x80a56c: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x80A56Cu;
    SET_GPR_U32(ctx, 31, 0x80A574u);
    ctx->pc = 0x80A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A56Cu;
    // 0x80a570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x80A56Cu, 0x80A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A574u;
label_80a574:
    // 0x80a574: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A574u;
    {
        const bool branch_taken_0x80a574 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x80A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A574u;
        // 0x80a578: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a574) {
            ctx->pc = 0x80A584u;
            goto label_80a584;
        }
    }
    ctx->pc = 0x80A57Cu;
label_80a57c:
    // 0x80a57c: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x80a57cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x80a580: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80a580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a584:
    // 0x80a584: 0x568000e4  bnel        $s4, $zero, . + 4 + (0xE4 << 2)
    ctx->pc = 0x80A584u;
    {
        const bool branch_taken_0x80a584 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a584) {
            ctx->pc = 0x80A588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A584u;
            // 0x80a588: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A918u;
            goto label_80a918;
        }
    }
    ctx->pc = 0x80A58Cu;
    // 0x80a58c: 0x6210014  bgez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x80A58Cu;
    {
        const bool branch_taken_0x80a58c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x80a58c) {
            ctx->pc = 0x80A5E0u;
            goto label_80a5e0;
        }
    }
    ctx->pc = 0x80A594u;
    // 0x80a594: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x80A594u;
    {
        const bool branch_taken_0x80a594 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a594) {
            ctx->pc = 0x80A598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A594u;
            // 0x80a598: 0x26c40044  addiu       $a0, $s6, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A5CCu;
            goto label_80a5cc;
        }
    }
    ctx->pc = 0x80A59Cu;
    // 0x80a59c: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x80a59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_80a5a0:
    // 0x80a5a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80a5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a5a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x80a5a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x80a5a8: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x80A5A8u;
    SET_GPR_U32(ctx, 31, 0x80A5B0u);
    ctx->pc = 0x80A5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A5A8u;
    // 0x80a5ac: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x80A5A8u, 0x80A5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A5B0u;
label_80a5b0:
    // 0x80a5b0: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A5B0u;
    {
        const bool branch_taken_0x80a5b0 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x80A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A5B0u;
        // 0x80a5b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a5b0) {
            ctx->pc = 0x80A5C0u;
            goto label_80a5c0;
        }
    }
    ctx->pc = 0x80A5B8u;
    // 0x80a5b8: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x80A5B8u;
    {
        const bool branch_taken_0x80a5b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a5b8) {
            ctx->pc = 0x80A5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A5B8u;
            // 0x80a5bc: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a5a0;
        }
    }
    ctx->pc = 0x80A5C0u;
label_80a5c0:
    // 0x80a5c0: 0x56000019  bnel        $s0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x80A5C0u;
    {
        const bool branch_taken_0x80a5c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a5c0) {
            ctx->pc = 0x80A5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A5C0u;
            // 0x80a5c4: 0xae700014  sw          $s0, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A5C8u;
    // 0x80a5c8: 0x26c40044  addiu       $a0, $s6, 0x44
    ctx->pc = 0x80a5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
label_80a5cc:
    // 0x80a5cc: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A5CCu;
    SET_GPR_U32(ctx, 31, 0x80A5D4u);
    ctx->pc = 0x80A5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A5CCu;
    // 0x80a5d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A5CCu, 0x80A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A5D4u;
label_80a5d4:
    // 0x80a5d4: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x80a5d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x80a5d8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x80A5D8u;
    {
        const bool branch_taken_0x80a5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A5D8u;
        // 0x80a5dc: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a5d8) {
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A5E0u;
label_80a5e0:
    // 0x80a5e0: 0x5a200011  blezl       $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x80A5E0u;
    {
        const bool branch_taken_0x80a5e0 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x80a5e0) {
            ctx->pc = 0x80A5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A5E0u;
            // 0x80a5e4: 0xae700014  sw          $s0, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A5E8u;
    // 0x80a5e8: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x80A5E8u;
    {
        const bool branch_taken_0x80a5e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80a5e8) {
            ctx->pc = 0x80A5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A5E8u;
            // 0x80a5ec: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A624u;
            goto label_80a624;
        }
    }
    ctx->pc = 0x80A5F0u;
    // 0x80a5f0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x80a5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x80a5f4: 0x0  nop
    ctx->pc = 0x80a5f4u;
    // NOP
label_80a5f8:
    // 0x80a5f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80a5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a5fc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x80a5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x80a600: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80A600u;
    SET_GPR_U32(ctx, 31, 0x80A608u);
    ctx->pc = 0x80A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A600u;
    // 0x80a604: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80A600u, 0x80A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A608u;
label_80a608:
    // 0x80a608: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A608u;
    {
        const bool branch_taken_0x80a608 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x80A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A608u;
        // 0x80a60c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a608) {
            ctx->pc = 0x80A618u;
            goto label_80a618;
        }
    }
    ctx->pc = 0x80A610u;
    // 0x80a610: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x80A610u;
    {
        const bool branch_taken_0x80a610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a610) {
            ctx->pc = 0x80A614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A610u;
            // 0x80a614: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A5F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a5f8;
        }
    }
    ctx->pc = 0x80A618u;
label_80a618:
    // 0x80a618: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A618u;
    {
        const bool branch_taken_0x80a618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a618) {
            ctx->pc = 0x80A61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A618u;
            // 0x80a61c: 0xae700014  sw          $s0, 0x14($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A628u;
            goto label_80a628;
        }
    }
    ctx->pc = 0x80A620u;
    // 0x80a620: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x80a620u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_80a624:
    // 0x80a624: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x80a624u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_80a628:
    // 0x80a628: 0x168000bb  bnez        $s4, . + 4 + (0xBB << 2)
    ctx->pc = 0x80A628u;
    {
        const bool branch_taken_0x80a628 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A628u;
        // 0x80a62c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a628) {
            ctx->pc = 0x80A918u;
            goto label_80a918;
        }
    }
    ctx->pc = 0x80A630u;
    // 0x80a630: 0x12e000b8  beqz        $s7, . + 4 + (0xB8 << 2)
    ctx->pc = 0x80A630u;
    {
        const bool branch_taken_0x80a630 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A630u;
        // 0x80a634: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a630) {
            ctx->pc = 0x80A914u;
            goto label_80a914;
        }
    }
    ctx->pc = 0x80A638u;
    // 0x80a638: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x80a638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x80a63c: 0x14620071  bne         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x80A63Cu;
    {
        const bool branch_taken_0x80a63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A63Cu;
        // 0x80a640: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a63c) {
            ctx->pc = 0x80A804u;
            goto label_80a804;
        }
    }
    ctx->pc = 0x80A644u;
    // 0x80a644: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80a644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80a648: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x80a648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80a64c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80a64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80a650: 0x106200b1  beq         $v1, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x80A650u;
    {
        const bool branch_taken_0x80a650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A650u;
        // 0x80a654: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a650) {
            ctx->pc = 0x80A918u;
            goto label_80a918;
        }
    }
    ctx->pc = 0x80A658u;
    // 0x80a658: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x80a658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x80a65c: 0x0  nop
    ctx->pc = 0x80a65cu;
    // NOP
label_80a660:
    // 0x80a660: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80a660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a664: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80a664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a668: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x80A668u;
    {
        const bool branch_taken_0x80a668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A668u;
        // 0x80a66c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a668) {
            ctx->pc = 0x80A7CCu;
            goto label_80a7cc;
        }
    }
    ctx->pc = 0x80A670u;
    // 0x80a670: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x80a670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x80a674: 0x0  nop
    ctx->pc = 0x80a674u;
    // NOP
label_80a678:
    // 0x80a678: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x80a678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x80a67c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x80a67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x80a680: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80A680u;
    {
        const bool branch_taken_0x80a680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A680u;
        // 0x80a684: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a680) {
            ctx->pc = 0x80A694u;
            goto label_80a694;
        }
    }
    ctx->pc = 0x80A688u;
    // 0x80a688: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x80a688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x80a68c: 0x5462004b  bnel        $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x80A68Cu;
    {
        const bool branch_taken_0x80a68c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80a68c) {
            ctx->pc = 0x80A690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A68Cu;
            // 0x80a690: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A7BCu;
            goto label_80a7bc;
        }
    }
    ctx->pc = 0x80A694u;
label_80a694:
    // 0x80a694: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x80a694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80a698: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x80A698u;
    SET_GPR_U32(ctx, 31, 0x80A6A0u);
    ctx->pc = 0x80A69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A698u;
    // 0x80a69c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80A698u, 0x80A6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A6A0u;
label_80a6a0:
    // 0x80a6a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x80a6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a6a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x80a6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x80a6a8: 0x10c20042  beq         $a2, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x80A6A8u;
    {
        const bool branch_taken_0x80a6a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x80A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A6A8u;
        // 0x80a6ac: 0xae26000c  sw          $a2, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a6a8) {
            ctx->pc = 0x80A7B4u;
            goto label_80a7b4;
        }
    }
    ctx->pc = 0x80A6B0u;
    // 0x80a6b0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x80a6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x80a6b4: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x80a6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x80a6b8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x80a6b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x80a6bc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x80a6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x80a6c0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x80a6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x80a6c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x80a6c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80a6c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x80a6c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a6cc: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x80A6CCu;
    {
        const bool branch_taken_0x80a6cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x80A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A6CCu;
        // 0x80a6d0: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a6cc) {
            ctx->pc = 0x80A6FCu;
            goto label_80a6fc;
        }
    }
    ctx->pc = 0x80A6D4u;
    // 0x80a6d4: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x80a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x80a6d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x80a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x80a6dc: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x80a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x80a6e0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x80a6e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80a6e4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x80A6E4u;
    {
        const bool branch_taken_0x80a6e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a6e4) {
            ctx->pc = 0x80A6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A6E4u;
            // 0x80a6e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A6F4u;
            goto label_80a6f4;
        }
    }
    ctx->pc = 0x80A6ECu;
    // 0x80a6ec: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x80A6ECu;
    {
        const bool branch_taken_0x80a6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A6ECu;
        // 0x80a6f0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a6ec) {
            ctx->pc = 0x80A7CCu;
            goto label_80a7cc;
        }
    }
    ctx->pc = 0x80A6F4u;
label_80a6f4:
    // 0x80a6f4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x80A6F4u;
    {
        const bool branch_taken_0x80a6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A6F4u;
        // 0x80a6f8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a6f4) {
            ctx->pc = 0x80A7CCu;
            goto label_80a7cc;
        }
    }
    ctx->pc = 0x80A6FCu;
label_80a6fc:
    // 0x80a6fc: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x80a6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x80a700: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x80a700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a704: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x80a704u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80a708: 0x504821  addu        $t1, $v0, $s0
    ctx->pc = 0x80a708u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x80a70c: 0x2529004c  addiu       $t1, $t1, 0x4C
    ctx->pc = 0x80a70cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 76));
    // 0x80a710: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x80a710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a714: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x80a714u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x80a718: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x80a718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x80a71c: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80a71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
    // 0x80a720: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80a720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80a724: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80A724u;
    {
        const bool branch_taken_0x80a724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A724u;
        // 0x80a728: 0xa32021  addu        $a0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a724) {
            ctx->pc = 0x80A748u;
            goto label_80a748;
        }
    }
    ctx->pc = 0x80A72Cu;
    // 0x80a72c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x80a72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a730: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80a730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80a734: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x80a734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a738: 0xc203c78  jal         func_80F1E0
    ctx->pc = 0x80A738u;
    SET_GPR_U32(ctx, 31, 0x80A740u);
    ctx->pc = 0x80A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A738u;
    // 0x80a73c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80A738u, 0x80A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A740u;
label_80a740:
    // 0x80a740: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x80A740u;
    {
        const bool branch_taken_0x80a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A740u;
        // 0x80a744: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a740) {
            ctx->pc = 0x80A788u;
            goto label_80a788;
        }
    }
    ctx->pc = 0x80A748u;
label_80a748:
    // 0x80a748: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80a748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80a74c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80A74Cu;
    {
        const bool branch_taken_0x80a74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A74Cu;
        // 0x80a750: 0x39080002  xori        $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a74c) {
            ctx->pc = 0x80A770u;
            goto label_80a770;
        }
    }
    ctx->pc = 0x80A754u;
    // 0x80a754: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x80a754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x80a758: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x80a758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x80a75c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80a75cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80a760: 0xc203c3a  jal         func_80F0E8
    ctx->pc = 0x80A760u;
    SET_GPR_U32(ctx, 31, 0x80A768u);
    ctx->pc = 0x80A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A760u;
    // 0x80a764: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80A760u, 0x80A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A768u;
label_80a768:
    // 0x80a768: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x80A768u;
    {
        const bool branch_taken_0x80a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A768u;
        // 0x80a76c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a768) {
            ctx->pc = 0x80A788u;
            goto label_80a788;
        }
    }
    ctx->pc = 0x80A770u;
label_80a770:
    // 0x80a770: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x80a770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x80a774: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x80a774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x80a778: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80a778u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80a77c: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x80A77Cu;
    SET_GPR_U32(ctx, 31, 0x80A784u);
    ctx->pc = 0x80A780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A77Cu;
    // 0x80a780: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80A77Cu, 0x80A784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A784u;
label_80a784:
    // 0x80a784: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x80a784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_80a788:
    // 0x80a788: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x80a788u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80a78c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x80a78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x80a790: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x80a790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x80a794: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x80A794u;
    {
        const bool branch_taken_0x80a794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A794u;
        // 0x80a798: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a794) {
            ctx->pc = 0x80A7CCu;
            goto label_80a7cc;
        }
    }
    ctx->pc = 0x80A79Cu;
    // 0x80a79c: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x80a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x80a7a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80a7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80a7a4: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x80a7a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80a7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80a7ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x80A7ACu;
    {
        const bool branch_taken_0x80a7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A7ACu;
        // 0x80a7b0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a7ac) {
            ctx->pc = 0x80A7CCu;
            goto label_80a7cc;
        }
    }
    ctx->pc = 0x80A7B4u;
label_80a7b4:
    // 0x80a7b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x80A7B4u;
    {
        const bool branch_taken_0x80a7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A7B4u;
        // 0x80a7b8: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a7b4) {
            ctx->pc = 0x80A7CCu;
            goto label_80a7cc;
        }
    }
    ctx->pc = 0x80A7BCu;
label_80a7bc:
    // 0x80a7bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x80a7bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x80a7c0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x80a7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80a7c4: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x80A7C4u;
    {
        const bool branch_taken_0x80a7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A7C4u;
        // 0x80a7c8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a7c4) {
            ctx->pc = 0x80A678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a678;
        }
    }
    ctx->pc = 0x80A7CCu;
label_80a7cc:
    // 0x80a7cc: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x80a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x80a7d0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x80a7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x80a7d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80a7d8: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x80a7d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x80a7dc: 0x83a00a  movz        $s4, $a0, $v1
    ctx->pc = 0x80a7dcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
    // 0x80a7e0: 0x1680004c  bnez        $s4, . + 4 + (0x4C << 2)
    ctx->pc = 0x80A7E0u;
    {
        const bool branch_taken_0x80a7e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A7E0u;
        // 0x80a7e4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a7e0) {
            ctx->pc = 0x80A914u;
            goto label_80a914;
        }
    }
    ctx->pc = 0x80A7E8u;
    // 0x80a7e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80a7ec: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x80a7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80a7f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80a7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80a7f4: 0x5462ff9a  bnel        $v1, $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x80A7F4u;
    {
        const bool branch_taken_0x80a7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80a7f4) {
            ctx->pc = 0x80A7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A7F4u;
            // 0x80a7f8: 0x8ec30000  lw          $v1, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a660;
        }
    }
    ctx->pc = 0x80A7FCu;
    // 0x80a7fc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x80A7FCu;
    {
        const bool branch_taken_0x80a7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A7FCu;
        // 0x80a800: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a7fc) {
            ctx->pc = 0x80A918u;
            goto label_80a918;
        }
    }
    ctx->pc = 0x80A804u;
label_80a804:
    // 0x80a804: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x80A804u;
    {
        const bool branch_taken_0x80a804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a804) {
            ctx->pc = 0x80A808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A804u;
            // 0x80a808: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A81Cu;
            goto label_80a81c;
        }
    }
    ctx->pc = 0x80A80Cu;
    // 0x80a80c: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x80a80cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x80a810: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x80a810u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x80a814: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x80A814u;
    {
        const bool branch_taken_0x80a814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A814u;
        // 0x80a818: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a814) {
            ctx->pc = 0x80A82Cu;
            goto label_80a82c;
        }
    }
    ctx->pc = 0x80A81Cu;
label_80a81c:
    // 0x80a81c: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x80a81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x80a820: 0x94440010  lhu         $a0, 0x10($v0)
    ctx->pc = 0x80a820u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x80a824: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x80a824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80a828: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x80a828u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
label_80a82c:
    // 0x80a82c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x80a82cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x80a830: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x80a830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a834: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x80a834u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x80a838: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x80A838u;
    {
        const bool branch_taken_0x80a838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A838u;
        // 0x80a83c: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a838) {
            ctx->pc = 0x80A8F4u;
            goto label_80a8f4;
        }
    }
    ctx->pc = 0x80A840u;
label_80a840:
    // 0x80a840: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x80a840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80a844: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x80a844u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80a848: 0x504821  addu        $t1, $v0, $s0
    ctx->pc = 0x80a848u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x80a84c: 0x2529004c  addiu       $t1, $t1, 0x4C
    ctx->pc = 0x80a84cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 76));
    // 0x80a850: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x80a850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a854: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x80a854u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x80a858: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x80a858u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x80a85c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x80a85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80a860: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80a860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
    // 0x80a864: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80a864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80a868: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80A868u;
    {
        const bool branch_taken_0x80a868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A868u;
        // 0x80a86c: 0xa32021  addu        $a0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a868) {
            ctx->pc = 0x80A88Cu;
            goto label_80a88c;
        }
    }
    ctx->pc = 0x80A870u;
    // 0x80a870: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x80a870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a874: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80a874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80a878: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x80a878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a87c: 0xc203c78  jal         func_80F1E0
    ctx->pc = 0x80A87Cu;
    SET_GPR_U32(ctx, 31, 0x80A884u);
    ctx->pc = 0x80A880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A87Cu;
    // 0x80a880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80A87Cu, 0x80A884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A884u;
label_80a884:
    // 0x80a884: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x80A884u;
    {
        const bool branch_taken_0x80a884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A884u;
        // 0x80a888: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a884) {
            ctx->pc = 0x80A8CCu;
            goto label_80a8cc;
        }
    }
    ctx->pc = 0x80A88Cu;
label_80a88c:
    // 0x80a88c: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80a88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80a890: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80A890u;
    {
        const bool branch_taken_0x80a890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A890u;
        // 0x80a894: 0x39080002  xori        $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a890) {
            ctx->pc = 0x80A8B4u;
            goto label_80a8b4;
        }
    }
    ctx->pc = 0x80A898u;
    // 0x80a898: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x80a898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x80a89c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x80a89cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x80a8a0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80a8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80a8a4: 0xc203c3a  jal         func_80F0E8
    ctx->pc = 0x80A8A4u;
    SET_GPR_U32(ctx, 31, 0x80A8ACu);
    ctx->pc = 0x80A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A8A4u;
    // 0x80a8a8: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80A8A4u, 0x80A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A8ACu;
label_80a8ac:
    // 0x80a8ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x80A8ACu;
    {
        const bool branch_taken_0x80a8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A8ACu;
        // 0x80a8b0: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a8ac) {
            ctx->pc = 0x80A8CCu;
            goto label_80a8cc;
        }
    }
    ctx->pc = 0x80A8B4u;
label_80a8b4:
    // 0x80a8b4: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x80a8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x80a8b8: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x80a8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x80a8bc: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80a8bcu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80a8c0: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x80A8C0u;
    SET_GPR_U32(ctx, 31, 0x80A8C8u);
    ctx->pc = 0x80A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A8C0u;
    // 0x80a8c4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80A8C0u, 0x80A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A8C8u;
label_80a8c8:
    // 0x80a8c8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x80a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_80a8cc:
    // 0x80a8cc: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x80a8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x80a8d0: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x80A8D0u;
    {
        const bool branch_taken_0x80a8d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80a8d0) {
            ctx->pc = 0x80A8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80A8D0u;
            // 0x80a8d4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80A8F4u;
            goto label_80a8f4;
        }
    }
    ctx->pc = 0x80A8D8u;
    // 0x80a8d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x80a8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80a8dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80a8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80a8e0: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x80a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x80a8e4: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x80a8e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80a8ec: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x80a8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x80a8f0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x80a8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_80a8f4:
    // 0x80a8f4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x80a8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80a8f8: 0x10b30007  beq         $a1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x80A8F8u;
    {
        const bool branch_taken_0x80a8f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x80A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A8F8u;
        // 0x80a8fc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a8f8) {
            ctx->pc = 0x80A918u;
            goto label_80a918;
        }
    }
    ctx->pc = 0x80A900u;
    // 0x80a900: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x80A900u;
    SET_GPR_U32(ctx, 31, 0x80A908u);
    ctx->pc = 0x80A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A900u;
    // 0x80a904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80A900u, 0x80A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A908u;
label_80a908:
    // 0x80a908: 0x1455ffcd  bne         $v0, $s5, . + 4 + (-0x33 << 2)
    ctx->pc = 0x80A908u;
    {
        const bool branch_taken_0x80a908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x80A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A908u;
        // 0x80a90c: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a908) {
            ctx->pc = 0x80A840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a840;
        }
    }
    ctx->pc = 0x80A910u;
    // 0x80a910: 0x24140009  addiu       $s4, $zero, 0x9
    ctx->pc = 0x80a910u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_80a914:
    // 0x80a914: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x80a914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80a918:
    // 0x80a918: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x80a918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x80a91c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x80a91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x80a920: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x80a920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x80a924: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x80a924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80a928: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x80a928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80a92c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x80a92cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80a930: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x80a930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80a934: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x80a934u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80a938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80a938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80a93c: 0x3e00008  jr          $ra
    ctx->pc = 0x80A93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A93Cu;
        // 0x80a940: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80A93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80A944u;
    // 0x80a944: 0x0  nop
    ctx->pc = 0x80a944u;
    // NOP
}
