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

// Function: FUN_006488e0
// Address: 0x6488e0 - 0x648ea0
void FUN_006488e0_0x6488e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006488e0_0x6488e0");
#endif

    switch (ctx->pc) {
        case 0x6489dcu: goto label_6489dc;
        case 0x648a00u: goto label_648a00;
        case 0x648a40u: goto label_648a40;
        case 0x648a58u: goto label_648a58;
        case 0x648a70u: goto label_648a70;
        case 0x648b14u: goto label_648b14;
        case 0x648b38u: goto label_648b38;
        case 0x648bacu: goto label_648bac;
        case 0x648bc4u: goto label_648bc4;
        case 0x648bccu: goto label_648bcc;
        case 0x648bfcu: goto label_648bfc;
        case 0x648c78u: goto label_648c78;
        case 0x648dd0u: goto label_648dd0;
        case 0x648e2cu: goto label_648e2c;
        case 0x648e68u: goto label_648e68;
        default: break;
    }

    ctx->pc = 0x6488e0u;

    // 0x6488e0: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x6488e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x6488e4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6488e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6488e8: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x6488e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x6488ec: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x6488ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x6488f0: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x6488f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6488f4: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x6488f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x6488f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6488f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6488fc: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x6488fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x648900: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x648900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648904: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x648904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x648908: 0x27b30210  addiu       $s3, $sp, 0x210
    ctx->pc = 0x648908u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x64890c: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x64890cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x648910: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x648910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648914: 0x7fb70260  sq          $s7, 0x260($sp)
    ctx->pc = 0x648914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 23));
    // 0x648918: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x648918u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64891c: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x64891cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x648920: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x648920u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648924: 0x7fbe0250  sq          $fp, 0x250($sp)
    ctx->pc = 0x648924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 30));
    // 0x648928: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x648928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x64892c: 0xafa60230  sw          $a2, 0x230($sp)
    ctx->pc = 0x64892cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 6));
    // 0x648930: 0xafa70234  sw          $a3, 0x234($sp)
    ctx->pc = 0x648930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 7));
    // 0x648934: 0x164200a3  bne         $s2, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x648934u;
    {
        const bool branch_taken_0x648934 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x648938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648934u;
        // 0x648938: 0xa3a00210  sb          $zero, 0x210($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 528), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648934) {
            ctx->pc = 0x648BC4u;
            goto label_648bc4;
        }
    }
    ctx->pc = 0x64893Cu;
    // 0x64893c: 0x27a201ac  addiu       $v0, $sp, 0x1AC
    ctx->pc = 0x64893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x648940: 0x27a40184  addiu       $a0, $sp, 0x184
    ctx->pc = 0x648940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x648944: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x648944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x648948: 0x27a7018c  addiu       $a3, $sp, 0x18C
    ctx->pc = 0x648948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x64894c: 0x8fa20234  lw          $v0, 0x234($sp)
    ctx->pc = 0x64894cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x648950: 0x27b10198  addiu       $s1, $sp, 0x198
    ctx->pc = 0x648950u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x648954: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x648954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x648958: 0x27b40180  addiu       $s4, $sp, 0x180
    ctx->pc = 0x648958u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x64895c: 0x27af0188  addiu       $t7, $sp, 0x188
    ctx->pc = 0x64895cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x648960: 0x27b00190  addiu       $s0, $sp, 0x190
    ctx->pc = 0x648960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x648964: 0x27ac0194  addiu       $t4, $sp, 0x194
    ctx->pc = 0x648964u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x648968: 0x27ad019c  addiu       $t5, $sp, 0x19C
    ctx->pc = 0x648968u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x64896c: 0x27b201a0  addiu       $s2, $sp, 0x1A0
    ctx->pc = 0x64896cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x648970: 0x27ae01a4  addiu       $t6, $sp, 0x1A4
    ctx->pc = 0x648970u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x648974: 0x27b301a8  addiu       $s3, $sp, 0x1A8
    ctx->pc = 0x648974u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x648978: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x648978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x64897c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x64897cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x648980: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x648980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x648984: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x648984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x648988: 0x27a60214  addiu       $a2, $sp, 0x214
    ctx->pc = 0x648988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x64898c: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x64898cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x648990: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x648990u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648994: 0x27a90174  addiu       $t1, $sp, 0x174
    ctx->pc = 0x648994u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x648998: 0x27aa0178  addiu       $t2, $sp, 0x178
    ctx->pc = 0x648998u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x64899c: 0x27ab017c  addiu       $t3, $sp, 0x17C
    ctx->pc = 0x64899cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x6489a0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x6489a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x6489a4: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x6489a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x6489a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6489a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6489ac: 0x24a561b8  addiu       $a1, $a1, 0x61B8
    ctx->pc = 0x6489acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25016));
    // 0x6489b0: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x6489b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x6489b4: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x6489b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x6489b8: 0x27a70218  addiu       $a3, $sp, 0x218
    ctx->pc = 0x6489b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x6489bc: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x6489bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x6489c0: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x6489c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x6489c4: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x6489c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x6489c8: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x6489c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
    // 0x6489cc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x6489ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x6489d0: 0xafb60068  sw          $s6, 0x68($sp)
    ctx->pc = 0x6489d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 22));
    // 0x6489d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6489D4u;
    SET_GPR_U32(ctx, 31, 0x6489DCu);
    ctx->pc = 0x6489D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6489D4u;
    // 0x6489d8: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6489D4u, 0x6489DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6489DCu;
label_6489dc:
    // 0x6489dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6489dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6489e0: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6489E0u;
    {
        const bool branch_taken_0x6489e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6489E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6489E0u;
        // 0x6489e4: 0x8fa40214  lw          $a0, 0x214($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6489e0) {
            ctx->pc = 0x648A04u;
            goto label_648a04;
        }
    }
    ctx->pc = 0x6489E8u;
    // 0x6489e8: 0x10950006  beq         $a0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x6489E8u;
    {
        const bool branch_taken_0x6489e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x6489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6489E8u;
        // 0x6489ec: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6489e8) {
            ctx->pc = 0x648A04u;
            goto label_648a04;
        }
    }
    ctx->pc = 0x6489F0u;
    // 0x6489f0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6489f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6489f4: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x6489f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x6489f8: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x6489F8u;
    SET_GPR_U32(ctx, 31, 0x648A00u);
    ctx->pc = 0x6489FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6489F8u;
    // 0x6489fc: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x6489F8u, 0x648A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648A00u;
label_648a00:
    // 0x648a00: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x648a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
label_648a04:
    // 0x648a04: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x648a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x648a08: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x648a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x648a0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x648a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x648a10: 0xa7a001d4  sh          $zero, 0x1D4($sp)
    ctx->pc = 0x648a10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 468), (uint16_t)GPR_U32(ctx, 0));
    // 0x648a14: 0xafa201d8  sw          $v0, 0x1D8($sp)
    ctx->pc = 0x648a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
    // 0x648a18: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x648A18u;
    {
        const bool branch_taken_0x648a18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648A18u;
        // 0x648a1c: 0xafa001dc  sw          $zero, 0x1DC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648a18) {
            ctx->pc = 0x648A44u;
            goto label_648a44;
        }
    }
    ctx->pc = 0x648A20u;
    // 0x648a20: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x648a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x648a24: 0x8fa80230  lw          $t0, 0x230($sp)
    ctx->pc = 0x648a24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x648a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648a2c: 0x24a56330  addiu       $a1, $a1, 0x6330
    ctx->pc = 0x648a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25392));
    // 0x648a30: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x648a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x648a34: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x648a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648a38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648A38u;
    SET_GPR_U32(ctx, 31, 0x648A40u);
    ctx->pc = 0x648A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648A38u;
    // 0x648a3c: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648A38u, 0x648A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648A40u;
label_648a40:
    // 0x648a40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648a40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_648a44:
    // 0x648a44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x648a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648a48: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x648a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x648a4c: 0x16200044  bnez        $s1, . + 4 + (0x44 << 2)
    ctx->pc = 0x648A4Cu;
    {
        const bool branch_taken_0x648a4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648A4Cu;
        // 0x648a50: 0x27b30210  addiu       $s3, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648a4c) {
            ctx->pc = 0x648B60u;
            goto label_648b60;
        }
    }
    ctx->pc = 0x648A54u;
    // 0x648a54: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x648a54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_648a58:
    // 0x648a58: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x648a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x648a5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648a60: 0x24652098  addiu       $a1, $v1, 0x2098
    ctx->pc = 0x648a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8344));
    // 0x648a64: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x648a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x648a68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648A68u;
    SET_GPR_U32(ctx, 31, 0x648A70u);
    ctx->pc = 0x648A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648A68u;
    // 0x648a6c: 0x27a7021c  addiu       $a3, $sp, 0x21C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648A68u, 0x648A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648A70u;
label_648a70:
    // 0x648a70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648a74: 0x1620003a  bnez        $s1, . + 4 + (0x3A << 2)
    ctx->pc = 0x648A74u;
    {
        const bool branch_taken_0x648a74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648A74u;
        // 0x648a78: 0x27a30180  addiu       $v1, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648a74) {
            ctx->pc = 0x648B60u;
            goto label_648b60;
        }
    }
    ctx->pc = 0x648A7Cu;
    // 0x648a7c: 0x8fa2021c  lw          $v0, 0x21C($sp)
    ctx->pc = 0x648a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x648a80: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x648a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x648a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648a88: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x648a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x648a8c: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x648a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x648a90: 0x246561b8  addiu       $a1, $v1, 0x61B8
    ctx->pc = 0x648a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 25016));
    // 0x648a94: 0x27a20184  addiu       $v0, $sp, 0x184
    ctx->pc = 0x648a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x648a98: 0x27a30188  addiu       $v1, $sp, 0x188
    ctx->pc = 0x648a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x648a9c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x648a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x648aa0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x648aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x648aa4: 0x27a2018c  addiu       $v0, $sp, 0x18C
    ctx->pc = 0x648aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x648aa8: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x648aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x648aac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x648aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x648ab0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x648ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x648ab4: 0x27a20194  addiu       $v0, $sp, 0x194
    ctx->pc = 0x648ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x648ab8: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x648ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x648abc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x648abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x648ac0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x648ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x648ac4: 0x27a2019c  addiu       $v0, $sp, 0x19C
    ctx->pc = 0x648ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x648ac8: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x648ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x648acc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x648accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x648ad0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x648ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x648ad4: 0x27a201a4  addiu       $v0, $sp, 0x1A4
    ctx->pc = 0x648ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x648ad8: 0x27a301a8  addiu       $v1, $sp, 0x1A8
    ctx->pc = 0x648ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x648adc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x648adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x648ae0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x648ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x648ae4: 0x27a201ac  addiu       $v0, $sp, 0x1AC
    ctx->pc = 0x648ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x648ae8: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x648ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x648aec: 0x27a60214  addiu       $a2, $sp, 0x214
    ctx->pc = 0x648aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x648af0: 0x27a70220  addiu       $a3, $sp, 0x220
    ctx->pc = 0x648af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x648af4: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x648af4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648af8: 0x27a90174  addiu       $t1, $sp, 0x174
    ctx->pc = 0x648af8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x648afc: 0x27aa0178  addiu       $t2, $sp, 0x178
    ctx->pc = 0x648afcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x648b00: 0x27ab017c  addiu       $t3, $sp, 0x17C
    ctx->pc = 0x648b00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x648b04: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x648b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x648b08: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x648b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x648b0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648B0Cu;
    SET_GPR_U32(ctx, 31, 0x648B14u);
    ctx->pc = 0x648B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648B0Cu;
    // 0x648b10: 0xafb60068  sw          $s6, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648B0Cu, 0x648B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648B14u;
label_648b14:
    // 0x648b14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648b18: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x648B18u;
    {
        const bool branch_taken_0x648b18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B18u;
        // 0x648b1c: 0x8fa40214  lw          $a0, 0x214($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b18) {
            ctx->pc = 0x648B3Cu;
            goto label_648b3c;
        }
    }
    ctx->pc = 0x648B20u;
    // 0x648b20: 0x10950006  beq         $a0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x648B20u;
    {
        const bool branch_taken_0x648b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x648B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B20u;
        // 0x648b24: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b20) {
            ctx->pc = 0x648B3Cu;
            goto label_648b3c;
        }
    }
    ctx->pc = 0x648B28u;
    // 0x648b28: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x648b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x648b2c: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x648b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x648b30: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x648B30u;
    SET_GPR_U32(ctx, 31, 0x648B38u);
    ctx->pc = 0x648B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648B30u;
    // 0x648b34: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x648B30u, 0x648B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648B38u;
label_648b38:
    // 0x648b38: 0xafa20220  sw          $v0, 0x220($sp)
    ctx->pc = 0x648b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
label_648b3c:
    // 0x648b3c: 0x16540006  bne         $s2, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x648B3Cu;
    {
        const bool branch_taken_0x648b3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x648B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B3Cu;
        // 0x648b40: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b3c) {
            ctx->pc = 0x648B58u;
            goto label_648b58;
        }
    }
    ctx->pc = 0x648B44u;
    // 0x648b44: 0x8fa30218  lw          $v1, 0x218($sp)
    ctx->pc = 0x648b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x648b48: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x648b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x648b4c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x648b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x648b50: 0x202900b  movn        $s2, $s0, $v0
    ctx->pc = 0x648b50u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
    // 0x648b54: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x648b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_648b58:
    // 0x648b58: 0x1220ffbf  beqz        $s1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x648B58u;
    {
        const bool branch_taken_0x648b58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x648B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B58u;
        // 0x648b5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b58) {
            ctx->pc = 0x648A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_648a58;
        }
    }
    ctx->pc = 0x648B60u;
label_648b60:
    // 0x648b60: 0x3a42001f  xori        $v0, $s2, 0x1F
    ctx->pc = 0x648b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)31);
    // 0x648b64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x648b64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648b68: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x648B68u;
    {
        const bool branch_taken_0x648b68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x648B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B68u;
        // 0x648b6c: 0x202900a  movz        $s2, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b68) {
            ctx->pc = 0x648B8Cu;
            goto label_648b8c;
        }
    }
    ctx->pc = 0x648B70u;
    // 0x648b70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x648b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x648b74: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x648B74u;
    {
        const bool branch_taken_0x648b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x648B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B74u;
        // 0x648b78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b74) {
            ctx->pc = 0x648B8Cu;
            goto label_648b8c;
        }
    }
    ctx->pc = 0x648B7Cu;
    // 0x648b7c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x648B7Cu;
    {
        const bool branch_taken_0x648b7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x648B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B7Cu;
        // 0x648b80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b7c) {
            ctx->pc = 0x648B8Cu;
            goto label_648b8c;
        }
    }
    ctx->pc = 0x648B84u;
    // 0x648b84: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x648B84u;
    {
        const bool branch_taken_0x648b84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x648B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B84u;
        // 0x648b88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b84) {
            ctx->pc = 0x648B94u;
            goto label_648b94;
        }
    }
    ctx->pc = 0x648B8Cu;
label_648b8c:
    // 0x648b8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x648b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x648b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_648b94:
    // 0x648b94: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x648B94u;
    {
        const bool branch_taken_0x648b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x648B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B94u;
        // 0x648b98: 0x8fa201d0  lw          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b94) {
            ctx->pc = 0x648BB4u;
            goto label_648bb4;
        }
    }
    ctx->pc = 0x648B9Cu;
    // 0x648b9c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x648B9Cu;
    {
        const bool branch_taken_0x648b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x648BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648B9Cu;
        // 0x648ba0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648b9c) {
            ctx->pc = 0x648BC4u;
            goto label_648bc4;
        }
    }
    ctx->pc = 0x648BA4u;
    // 0x648ba4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x648BA4u;
    SET_GPR_U32(ctx, 31, 0x648BACu);
    ctx->pc = 0x648BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648BA4u;
    // 0x648ba8: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x648BA4u, 0x648BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648BACu;
label_648bac:
    // 0x648bac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x648BACu;
    {
        const bool branch_taken_0x648bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x648BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648BACu;
        // 0x648bb0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648bac) {
            ctx->pc = 0x648BC4u;
            goto label_648bc4;
        }
    }
    ctx->pc = 0x648BB4u;
label_648bb4:
    // 0x648bb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x648BB4u;
    {
        const bool branch_taken_0x648bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x648bb4) {
            ctx->pc = 0x648BC4u;
            goto label_648bc4;
        }
    }
    ctx->pc = 0x648BBCu;
    // 0x648bbc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x648BBCu;
    SET_GPR_U32(ctx, 31, 0x648BC4u);
    ctx->pc = 0x648BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648BBCu;
    // 0x648bc0: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x648BBCu, 0x648BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648BC4u;
label_648bc4:
    // 0x648bc4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x648BC4u;
    SET_GPR_U32(ctx, 31, 0x648BCCu);
    ctx->pc = 0x648BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648BC4u;
    // 0x648bc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x648BC4u, 0x648BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648BCCu;
label_648bcc:
    // 0x648bcc: 0x93a30210  lbu         $v1, 0x210($sp)
    ctx->pc = 0x648bccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x648bd0: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x648BD0u;
    {
        const bool branch_taken_0x648bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x648BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648BD0u;
        // 0x648bd4: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648bd0) {
            ctx->pc = 0x648C28u;
            goto label_648c28;
        }
    }
    ctx->pc = 0x648BD8u;
    // 0x648bd8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x648bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x648bdc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x648bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x648be0: 0xafa50228  sw          $a1, 0x228($sp)
    ctx->pc = 0x648be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 5));
    // 0x648be4: 0xafa3022c  sw          $v1, 0x22C($sp)
    ctx->pc = 0x648be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 3));
    // 0x648be8: 0x27a40224  addiu       $a0, $sp, 0x224
    ctx->pc = 0x648be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x648bec: 0xafa20224  sw          $v0, 0x224($sp)
    ctx->pc = 0x648becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 2));
    // 0x648bf0: 0x27a50228  addiu       $a1, $sp, 0x228
    ctx->pc = 0x648bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x648bf4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x648BF4u;
    SET_GPR_U32(ctx, 31, 0x648BFCu);
    ctx->pc = 0x648BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648BF4u;
    // 0x648bf8: 0x27a6022c  addiu       $a2, $sp, 0x22C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x648BF4u, 0x648BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648BFCu;
label_648bfc:
    // 0x648bfc: 0x8fa30224  lw          $v1, 0x224($sp)
    ctx->pc = 0x648bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x648c00: 0x8fa20234  lw          $v0, 0x234($sp)
    ctx->pc = 0x648c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x648c04: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x648C04u;
    {
        const bool branch_taken_0x648c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x648C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C04u;
        // 0x648c08: 0x8fa20228  lw          $v0, 0x228($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c04) {
            ctx->pc = 0x648C28u;
            goto label_648c28;
        }
    }
    ctx->pc = 0x648C0Cu;
    // 0x648c0c: 0x8fa30230  lw          $v1, 0x230($sp)
    ctx->pc = 0x648c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x648c10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x648C10u;
    {
        const bool branch_taken_0x648c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x648C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C10u;
        // 0x648c14: 0x8fa30214  lw          $v1, 0x214($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c10) {
            ctx->pc = 0x648C28u;
            goto label_648c28;
        }
    }
    ctx->pc = 0x648C18u;
    // 0x648c18: 0x8fa2022c  lw          $v0, 0x22C($sp)
    ctx->pc = 0x648c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x648c1c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x648C1Cu;
    {
        const bool branch_taken_0x648c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x648C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C1Cu;
        // 0x648c20: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c1c) {
            ctx->pc = 0x648C28u;
            goto label_648c28;
        }
    }
    ctx->pc = 0x648C24u;
    // 0x648c24: 0x52900a  movz        $s2, $v0, $s2
    ctx->pc = 0x648c24u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_648c28:
    // 0x648c28: 0x16200091  bnez        $s1, . + 4 + (0x91 << 2)
    ctx->pc = 0x648C28u;
    {
        const bool branch_taken_0x648c28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C28u;
        // 0x648c2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c28) {
            ctx->pc = 0x648E70u;
            goto label_648e70;
        }
    }
    ctx->pc = 0x648C30u;
    // 0x648c30: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x648c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x648c34: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x648c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x648c38: 0x24429e88  addiu       $v0, $v0, -0x6178
    ctx->pc = 0x648c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942344));
    // 0x648c3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x648c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x648c40: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x648c40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x648c44: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x648c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x648c48: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x648C48u;
    {
        const bool branch_taken_0x648c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x648c48) {
            ctx->pc = 0x648E30u;
            goto label_648e30;
        }
    }
    ctx->pc = 0x648C50u;
    // 0x648c50: 0x1603000b  bne         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x648C50u;
    {
        const bool branch_taken_0x648c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x648C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C50u;
        // 0x648c54: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c50) {
            ctx->pc = 0x648C80u;
            goto label_648c80;
        }
    }
    ctx->pc = 0x648C58u;
    // 0x648c58: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x648c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x648c5c: 0x8fa70230  lw          $a3, 0x230($sp)
    ctx->pc = 0x648c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x648c60: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x648c60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648c64: 0x24a56120  addiu       $a1, $a1, 0x6120
    ctx->pc = 0x648c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24864));
    // 0x648c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648c6c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x648c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648C70u;
    SET_GPR_U32(ctx, 31, 0x648C78u);
    ctx->pc = 0x648C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648C70u;
    // 0x648c74: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648C70u, 0x648C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648C78u;
label_648c78:
    // 0x648c78: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x648c78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x648c7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_648c80:
    // 0x648c80: 0x1620007b  bnez        $s1, . + 4 + (0x7B << 2)
    ctx->pc = 0x648C80u;
    {
        const bool branch_taken_0x648c80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C80u;
        // 0x648c84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c80) {
            ctx->pc = 0x648E70u;
            goto label_648e70;
        }
    }
    ctx->pc = 0x648C88u;
    // 0x648c88: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x648c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x648c8c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x648C8Cu;
    {
        const bool branch_taken_0x648c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x648C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648C8Cu;
        // 0x648c90: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648c8c) {
            ctx->pc = 0x648E00u;
            goto label_648e00;
        }
    }
    ctx->pc = 0x648C94u;
    // 0x648c94: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x648c94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x648c98: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x648c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x648c9c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x648c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x648ca0: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x648ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x648ca4: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x648ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x648ca8: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x648ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x648cac: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x648cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x648cb0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x648cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x648cb4: 0x27a70118  addiu       $a3, $sp, 0x118
    ctx->pc = 0x648cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x648cb8: 0xad040010  sw          $a0, 0x10($t0)
    ctx->pc = 0x648cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 4));
    // 0x648cbc: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x648cbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x648cc0: 0xad060018  sw          $a2, 0x18($t0)
    ctx->pc = 0x648cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 6));
    // 0x648cc4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x648cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x648cc8: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x648cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x648ccc: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x648cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x648cd0: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x648cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x648cd4: 0x17583c  dsll32      $t3, $s7, 0
    ctx->pc = 0x648cd4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 23) << (32 + 0));
    // 0x648cd8: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x648cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x648cdc: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x648cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x648ce0: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x648ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x648ce4: 0xac690018  sw          $t1, 0x18($v1)
    ctx->pc = 0x648ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 9));
    // 0x648ce8: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x648ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x648cec: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x648cecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x648cf0: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x648cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x648cf4: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x648cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x648cf8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x648cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x648cfc: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x648cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x648d00: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x648d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x648d04: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x648d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x648d08: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x648d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x648d0c: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x648d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x648d10: 0xaccf0010  sw          $t7, 0x10($a2)
    ctx->pc = 0x648d10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 15));
    // 0x648d14: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x648d14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x648d18: 0x34840005  ori         $a0, $a0, 0x5
    ctx->pc = 0x648d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x648d1c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x648d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x648d20: 0x8fa20230  lw          $v0, 0x230($sp)
    ctx->pc = 0x648d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x648d24: 0x3c0c0004  lui         $t4, 0x4
    ctx->pc = 0x648d24u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4 << 16));
    // 0x648d28: 0x27ad01e0  addiu       $t5, $sp, 0x1E0
    ctx->pc = 0x648d28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x648d2c: 0x358c000d  ori         $t4, $t4, 0xD
    ctx->pc = 0x648d2cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)13);
    // 0x648d30: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x648d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x648d34: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x648d34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648d38: 0xace50020  sw          $a1, 0x20($a3)
    ctx->pc = 0x648d38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 5));
    // 0x648d3c: 0x3c027065  lui         $v0, 0x7065
    ctx->pc = 0x648d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
    // 0x648d40: 0x34426464  ori         $v0, $v0, 0x6464
    ctx->pc = 0x648d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25700);
    // 0x648d44: 0xffa30120  sd          $v1, 0x120($sp)
    ctx->pc = 0x648d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 3));
    // 0x648d48: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x648d48u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x648d4c: 0xafae0118  sw          $t6, 0x118($sp)
    ctx->pc = 0x648d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 14));
    // 0x648d50: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x648d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x648d54: 0xacef0010  sw          $t7, 0x10($a3)
    ctx->pc = 0x648d54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 15));
    // 0x648d58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x648d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x648d5c: 0xafb50130  sw          $s5, 0x130($sp)
    ctx->pc = 0x648d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 21));
    // 0x648d60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x648d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x648d64: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x648d64u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x648d68: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x648d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x648d6c: 0xafae0140  sw          $t6, 0x140($sp)
    ctx->pc = 0x648d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 14));
    // 0x648d70: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x648d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648d74: 0xffab0148  sd          $t3, 0x148($sp)
    ctx->pc = 0x648d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 11));
    // 0x648d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648d7c: 0xad2f0010  sw          $t7, 0x10($t1)
    ctx->pc = 0x648d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 15));
    // 0x648d80: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x648d80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648d84: 0xafb20158  sw          $s2, 0x158($sp)
    ctx->pc = 0x648d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 18));
    // 0x648d88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x648d88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648d8c: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x648d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x648d90: 0xafb70080  sw          $s7, 0x80($sp)
    ctx->pc = 0x648d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
    // 0x648d94: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x648d94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648d98: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x648d98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x648d9c: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x648d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x648da0: 0xffa701c8  sd          $a3, 0x1C8($sp)
    ctx->pc = 0x648da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 456), GPR_U64(ctx, 7));
    // 0x648da4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x648da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648da8: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x648da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x648dac: 0x27a701c0  addiu       $a3, $sp, 0x1C0
    ctx->pc = 0x648dacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x648db0: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x648db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x648db4: 0xffab01c0  sd          $t3, 0x1C0($sp)
    ctx->pc = 0x648db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 11));
    // 0x648db8: 0xadac0020  sw          $t4, 0x20($t5)
    ctx->pc = 0x648db8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 12));
    // 0x648dbc: 0xafae01e0  sw          $t6, 0x1E0($sp)
    ctx->pc = 0x648dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 14));
    // 0x648dc0: 0xffab01e8  sd          $t3, 0x1E8($sp)
    ctx->pc = 0x648dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 488), GPR_U64(ctx, 11));
    // 0x648dc4: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x648dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x648dc8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x648DC8u;
    SET_GPR_U32(ctx, 31, 0x648DD0u);
    ctx->pc = 0x648DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648DC8u;
    // 0x648dcc: 0xafb001f8  sw          $s0, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x648DC8u, 0x648DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648DD0u;
label_648dd0:
    // 0x648dd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648dd4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x648DD4u;
    {
        const bool branch_taken_0x648dd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x648DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648DD4u;
        // 0x648dd8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648dd4) {
            ctx->pc = 0x648DF8u;
            goto label_648df8;
        }
    }
    ctx->pc = 0x648DDCu;
    // 0x648ddc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x648ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x648de0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x648DE0u;
    {
        const bool branch_taken_0x648de0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x648DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648DE0u;
        // 0x648de4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648de0) {
            ctx->pc = 0x648DF8u;
            goto label_648df8;
        }
    }
    ctx->pc = 0x648DE8u;
    // 0x648de8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x648DE8u;
    {
        const bool branch_taken_0x648de8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x648DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648DE8u;
        // 0x648dec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648de8) {
            ctx->pc = 0x648DF8u;
            goto label_648df8;
        }
    }
    ctx->pc = 0x648DF0u;
    // 0x648df0: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x648DF0u;
    {
        const bool branch_taken_0x648df0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x648df0) {
            ctx->pc = 0x648DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648DF0u;
            // 0x648df4: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x648E00u;
            goto label_648e00;
        }
    }
    ctx->pc = 0x648DF8u;
label_648df8:
    // 0x648df8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x648df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648dfc: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x648dfcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_648e00:
    // 0x648e00: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x648E00u;
    {
        const bool branch_taken_0x648e00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648E00u;
        // 0x648e04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648e00) {
            ctx->pc = 0x648E70u;
            goto label_648e70;
        }
    }
    ctx->pc = 0x648E08u;
    // 0x648e08: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x648e08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x648e0c: 0x8fa80234  lw          $t0, 0x234($sp)
    ctx->pc = 0x648e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x648e10: 0x8fa70230  lw          $a3, 0x230($sp)
    ctx->pc = 0x648e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x648e14: 0x24a56168  addiu       $a1, $a1, 0x6168
    ctx->pc = 0x648e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24936));
    // 0x648e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648e1c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x648e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648e20: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x648e20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648E24u;
    SET_GPR_U32(ctx, 31, 0x648E2Cu);
    ctx->pc = 0x648E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648E24u;
    // 0x648e28: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648E24u, 0x648E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648E2Cu;
label_648e2c:
    // 0x648e2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_648e30:
    // 0x648e30: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x648E30u;
    {
        const bool branch_taken_0x648e30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x648E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648E30u;
        // 0x648e34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648e30) {
            ctx->pc = 0x648E70u;
            goto label_648e70;
        }
    }
    ctx->pc = 0x648E38u;
    // 0x648e38: 0x3c025448  lui         $v0, 0x5448
    ctx->pc = 0x648e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
    // 0x648e3c: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x648e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x648e40: 0x16e2000b  bne         $s7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x648E40u;
    {
        const bool branch_taken_0x648e40 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x648E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648E40u;
        // 0x648e44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648e40) {
            ctx->pc = 0x648E70u;
            goto label_648e70;
        }
    }
    ctx->pc = 0x648E48u;
    // 0x648e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x648e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648e4c: 0x16a20008  bne         $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x648E4Cu;
    {
        const bool branch_taken_0x648e4c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x648E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648E4Cu;
        // 0x648e50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648e4c) {
            ctx->pc = 0x648E70u;
            goto label_648e70;
        }
    }
    ctx->pc = 0x648E54u;
    // 0x648e54: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x648e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x648e58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x648E58u;
    {
        const bool branch_taken_0x648e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x648E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648E58u;
        // 0x648e5c: 0x8fa40230  lw          $a0, 0x230($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648e58) {
            ctx->pc = 0x648E6Cu;
            goto label_648e6c;
        }
    }
    ctx->pc = 0x648E60u;
    // 0x648e60: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x648E60u;
    SET_GPR_U32(ctx, 31, 0x648E68u);
    ctx->pc = 0x648E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648E60u;
    // 0x648e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x648E60u, 0x648E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648E68u;
label_648e68:
    // 0x648e68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x648e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_648e6c:
    // 0x648e6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x648e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_648e70:
    // 0x648e70: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x648e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x648e74: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x648e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x648e78: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x648e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x648e7c: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x648e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x648e80: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x648e80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x648e84: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x648e84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x648e88: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x648e88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x648e8c: 0x7bb70260  lq          $s7, 0x260($sp)
    ctx->pc = 0x648e8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x648e90: 0x7bbe0250  lq          $fp, 0x250($sp)
    ctx->pc = 0x648e90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x648e94: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x648e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x648e98: 0x3e00008  jr          $ra
    ctx->pc = 0x648E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x648E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648E98u;
        // 0x648e9c: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x648E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x648EA0u;
}
