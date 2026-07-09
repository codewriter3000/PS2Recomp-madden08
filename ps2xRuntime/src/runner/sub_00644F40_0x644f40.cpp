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

// Function: sub_00644F40
// Address: 0x644f40 - 0x6454f0
void sub_00644F40_0x644f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00644F40_0x644f40");
#endif

    switch (ctx->pc) {
        case 0x644fa8u: goto label_644fa8;
        case 0x644fe8u: goto label_644fe8;
        case 0x645004u: goto label_645004;
        case 0x64501cu: goto label_64501c;
        case 0x645028u: goto label_645028;
        case 0x645040u: goto label_645040;
        case 0x645108u: goto label_645108;
        case 0x64515cu: goto label_64515c;
        case 0x645170u: goto label_645170;
        case 0x6451a0u: goto label_6451a0;
        case 0x6451d0u: goto label_6451d0;
        case 0x645224u: goto label_645224;
        case 0x645290u: goto label_645290;
        case 0x645308u: goto label_645308;
        case 0x645320u: goto label_645320;
        case 0x645344u: goto label_645344;
        case 0x64539cu: goto label_64539c;
        case 0x64540cu: goto label_64540c;
        case 0x645464u: goto label_645464;
        default: break;
    }

    ctx->pc = 0x644f40u;

    // 0x644f40: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x644f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x644f44: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x644f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x644f48: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x644f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x644f4c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x644f4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x644f50: 0xafa50220  sw          $a1, 0x220($sp)
    ctx->pc = 0x644f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 5));
    // 0x644f54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x644f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644f58: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x644f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x644f5c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x644f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x644f60: 0x7fb70260  sq          $s7, 0x260($sp)
    ctx->pc = 0x644f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 23));
    // 0x644f64: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x644f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644f68: 0xafa60224  sw          $a2, 0x224($sp)
    ctx->pc = 0x644f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 6));
    // 0x644f6c: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x644f6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644f70: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x644f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x644f74: 0x24a55830  addiu       $a1, $a1, 0x5830
    ctx->pc = 0x644f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22576));
    // 0x644f78: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x644f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x644f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x644f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644f80: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x644f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x644f84: 0x27a60200  addiu       $a2, $sp, 0x200
    ctx->pc = 0x644f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x644f88: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x644f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x644f8c: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x644f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x644f90: 0x7fbe0250  sq          $fp, 0x250($sp)
    ctx->pc = 0x644f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 30));
    // 0x644f94: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x644f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x644f98: 0xafa70228  sw          $a3, 0x228($sp)
    ctx->pc = 0x644f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 7));
    // 0x644f9c: 0xafaa022c  sw          $t2, 0x22C($sp)
    ctx->pc = 0x644f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 10));
    // 0x644fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644FA0u;
    SET_GPR_U32(ctx, 31, 0x644FA8u);
    ctx->pc = 0x644FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644FA0u;
    // 0x644fa4: 0xafab0230  sw          $t3, 0x230($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644FA0u, 0x644FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644FA8u;
label_644fa8:
    // 0x644fa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x644fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644fac: 0x16200143  bnez        $s1, . + 4 + (0x143 << 2)
    ctx->pc = 0x644FACu;
    {
        const bool branch_taken_0x644fac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x644FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644FACu;
        // 0x644fb0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644fac) {
            ctx->pc = 0x6454BCu;
            goto label_6454bc;
        }
    }
    ctx->pc = 0x644FB4u;
    // 0x644fb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x644fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x644fb8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x644fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x644fbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x644fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x644fc0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x644fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x644fc4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x644fc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644fc8: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x644fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x644fcc: 0x24a548a8  addiu       $a1, $a1, 0x48A8
    ctx->pc = 0x644fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18600));
    // 0x644fd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x644fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644fd4: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x644fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x644fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x644fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644fdc: 0xa7a000a4  sh          $zero, 0xA4($sp)
    ctx->pc = 0x644fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 164), (uint16_t)GPR_U32(ctx, 0));
    // 0x644fe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644FE0u;
    SET_GPR_U32(ctx, 31, 0x644FE8u);
    ctx->pc = 0x644FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644FE0u;
    // 0x644fe4: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644FE0u, 0x644FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644FE8u;
label_644fe8:
    // 0x644fe8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x644fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x644fec: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x644fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x644ff0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x644ff0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644ff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x644ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644ff8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x644ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x644ffc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x644FFCu;
    SET_GPR_U32(ctx, 31, 0x645004u);
    ctx->pc = 0x645000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644FFCu;
    // 0x645000: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x644FFCu, 0x645004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645004u;
label_645004:
    // 0x645004: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x645004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x645008: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x645008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x64500c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x64500cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645010: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x645010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x645014: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x645014u;
    SET_GPR_U32(ctx, 31, 0x64501Cu);
    ctx->pc = 0x645018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645014u;
    // 0x645018: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x645014u, 0x64501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64501Cu;
label_64501c:
    // 0x64501c: 0x162000a9  bnez        $s1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x64501Cu;
    {
        const bool branch_taken_0x64501c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x645020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64501Cu;
        // 0x645020: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64501c) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x645024u;
    // 0x645024: 0x0  nop
    ctx->pc = 0x645024u;
    // NOP
label_645028:
    // 0x645028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64502c: 0x244548f8  addiu       $a1, $v0, 0x48F8
    ctx->pc = 0x64502cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18680));
    // 0x645030: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x645030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x645034: 0x27a70204  addiu       $a3, $sp, 0x204
    ctx->pc = 0x645034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x645038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645038u;
    SET_GPR_U32(ctx, 31, 0x645040u);
    ctx->pc = 0x64503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645038u;
    // 0x64503c: 0x27a80208  addiu       $t0, $sp, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645038u, 0x645040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645040u;
label_645040:
    // 0x645040: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x645040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645044: 0x1620009f  bnez        $s1, . + 4 + (0x9F << 2)
    ctx->pc = 0x645044u;
    {
        const bool branch_taken_0x645044 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x645048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645044u;
        // 0x645048: 0x27a200b8  addiu       $v0, $sp, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645044) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x64504Cu;
    // 0x64504c: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x64504cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x645050: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x645050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x645054: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x645054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x645058: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x645058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x64505c: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x64505cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x645060: 0x27a900cc  addiu       $t1, $sp, 0xCC
    ctx->pc = 0x645060u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x645064: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x645064u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x645068: 0x27ab00d4  addiu       $t3, $sp, 0xD4
    ctx->pc = 0x645068u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x64506c: 0x8fb50204  lw          $s5, 0x204($sp)
    ctx->pc = 0x64506cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x645070: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x645070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x645074: 0x27b100ec  addiu       $s1, $sp, 0xEC
    ctx->pc = 0x645074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x645078: 0x8fa20228  lw          $v0, 0x228($sp)
    ctx->pc = 0x645078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x64507c: 0x27b3021c  addiu       $s3, $sp, 0x21C
    ctx->pc = 0x64507cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    // 0x645080: 0x27b40201  addiu       $s4, $sp, 0x201
    ctx->pc = 0x645080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 513));
    // 0x645084: 0x27ac00d8  addiu       $t4, $sp, 0xD8
    ctx->pc = 0x645084u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x645088: 0x27ad00dc  addiu       $t5, $sp, 0xDC
    ctx->pc = 0x645088u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x64508c: 0x27ae00e0  addiu       $t6, $sp, 0xE0
    ctx->pc = 0x64508cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x645090: 0x27af00e4  addiu       $t7, $sp, 0xE4
    ctx->pc = 0x645090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x645094: 0x27b000e8  addiu       $s0, $sp, 0xE8
    ctx->pc = 0x645094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x645098: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x645098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x64509c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x64509cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x6450a0: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6450a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6450a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6450a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6450a8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x6450a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x6450ac: 0x24655858  addiu       $a1, $v1, 0x5858
    ctx->pc = 0x6450acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 22616));
    // 0x6450b0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x6450b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x6450b4: 0x27a6020c  addiu       $a2, $sp, 0x20C
    ctx->pc = 0x6450b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 524));
    // 0x6450b8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x6450b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x6450bc: 0x27a70210  addiu       $a3, $sp, 0x210
    ctx->pc = 0x6450bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x6450c0: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x6450c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x6450c4: 0x27a80214  addiu       $t0, $sp, 0x214
    ctx->pc = 0x6450c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x6450c8: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x6450c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x6450cc: 0x27a90218  addiu       $t1, $sp, 0x218
    ctx->pc = 0x6450ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x6450d0: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x6450d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x6450d4: 0x27aa00b0  addiu       $t2, $sp, 0xB0
    ctx->pc = 0x6450d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x6450d8: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x6450d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x6450dc: 0x27ab00b4  addiu       $t3, $sp, 0xB4
    ctx->pc = 0x6450dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x6450e0: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x6450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x6450e4: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x6450e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x6450e8: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x6450e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x6450ec: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x6450ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x6450f0: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x6450f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x6450f4: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x6450f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x6450f8: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x6450f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x6450fc: 0xafb50090  sw          $s5, 0x90($sp)
    ctx->pc = 0x6450fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 21));
    // 0x645100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645100u;
    SET_GPR_U32(ctx, 31, 0x645108u);
    ctx->pc = 0x645104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645100u;
    // 0x645104: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645100u, 0x645108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645108u;
label_645108:
    // 0x645108: 0x27b40218  addiu       $s4, $sp, 0x218
    ctx->pc = 0x645108u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x64510c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64510cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645110: 0x1620006c  bnez        $s1, . + 4 + (0x6C << 2)
    ctx->pc = 0x645110u;
    {
        const bool branch_taken_0x645110 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x645114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645110u;
        // 0x645114: 0x27b300b0  addiu       $s3, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645110) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x645118u;
    // 0x645118: 0x8fa30220  lw          $v1, 0x220($sp)
    ctx->pc = 0x645118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x64511c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64511Cu;
    {
        const bool branch_taken_0x64511c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x645120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64511Cu;
        // 0x645120: 0x8fa2021c  lw          $v0, 0x21C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64511c) {
            ctx->pc = 0x645134u;
            goto label_645134;
        }
    }
    ctx->pc = 0x645124u;
    // 0x645124: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x645124u;
    {
        const bool branch_taken_0x645124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645124u;
        // 0x645128: 0x93a20201  lbu         $v0, 0x201($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 513)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645124) {
            ctx->pc = 0x6452BCu;
            goto label_6452bc;
        }
    }
    ctx->pc = 0x64512Cu;
    // 0x64512c: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x64512Cu;
    {
        const bool branch_taken_0x64512c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64512c) {
            ctx->pc = 0x6452BCu;
            goto label_6452bc;
        }
    }
    ctx->pc = 0x645134u;
label_645134:
    // 0x645134: 0x8fa50224  lw          $a1, 0x224($sp)
    ctx->pc = 0x645134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x645138: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x645138u;
    {
        const bool branch_taken_0x645138 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x64513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645138u;
        // 0x64513c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645138) {
            ctx->pc = 0x645178u;
            goto label_645178;
        }
    }
    ctx->pc = 0x645140u;
    // 0x645140: 0x8fa20208  lw          $v0, 0x208($sp)
    ctx->pc = 0x645140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x645144: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x645144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x645148: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x645148u;
    {
        const bool branch_taken_0x645148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645148u;
        // 0x64514c: 0x8fa5020c  lw          $a1, 0x20C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645148) {
            ctx->pc = 0x645178u;
            goto label_645178;
        }
    }
    ctx->pc = 0x645150u;
    // 0x645150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645154: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x645154u;
    SET_GPR_U32(ctx, 31, 0x64515Cu);
    ctx->pc = 0x645158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645154u;
    // 0x645158: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x645154u, 0x64515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64515Cu;
label_64515c:
    // 0x64515c: 0x8fa50208  lw          $a1, 0x208($sp)
    ctx->pc = 0x64515cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x645160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x645160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645168: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x645168u;
    SET_GPR_U32(ctx, 31, 0x645170u);
    ctx->pc = 0x64516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645168u;
    // 0x64516c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x645168u, 0x645170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645170u;
label_645170:
    // 0x645170: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x645170u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x645174: 0x10900b  movn        $s2, $zero, $s0
    ctx->pc = 0x645174u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_645178:
    // 0x645178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x645178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64517c: 0x1642004f  bne         $s2, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x64517Cu;
    {
        const bool branch_taken_0x64517c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x64517c) {
            ctx->pc = 0x6452BCu;
            goto label_6452bc;
        }
    }
    ctx->pc = 0x645184u;
    // 0x645184: 0x8fa4020c  lw          $a0, 0x20C($sp)
    ctx->pc = 0x645184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x645188: 0x8fa50208  lw          $a1, 0x208($sp)
    ctx->pc = 0x645188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x64518c: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64518Cu;
    {
        const bool branch_taken_0x64518c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x645190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64518Cu;
        // 0x645190: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64518c) {
            ctx->pc = 0x6451A4u;
            goto label_6451a4;
        }
    }
    ctx->pc = 0x645194u;
    // 0x645194: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x645194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x645198: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x645198u;
    SET_GPR_U32(ctx, 31, 0x6451A0u);
    ctx->pc = 0x64519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645198u;
    // 0x64519c: 0x24070063  addiu       $a3, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x645198u, 0x6451A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6451A0u;
label_6451a0:
    // 0x6451a0: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x6451a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
label_6451a4:
    // 0x6451a4: 0x93a20200  lbu         $v0, 0x200($sp)
    ctx->pc = 0x6451a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x6451a8: 0x1452000a  bne         $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x6451A8u;
    {
        const bool branch_taken_0x6451a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6451ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6451A8u;
        // 0x6451ac: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6451a8) {
            ctx->pc = 0x6451D4u;
            goto label_6451d4;
        }
    }
    ctx->pc = 0x6451B0u;
    // 0x6451b0: 0x12e20008  beq         $s7, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6451B0u;
    {
        const bool branch_taken_0x6451b0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x6451B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6451B0u;
        // 0x6451b4: 0x8fa6020c  lw          $a2, 0x20C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6451b0) {
            ctx->pc = 0x6451D4u;
            goto label_6451d4;
        }
    }
    ctx->pc = 0x6451B8u;
    // 0x6451b8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6451b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6451bc: 0x8fa70210  lw          $a3, 0x210($sp)
    ctx->pc = 0x6451bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x6451c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6451c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6451c4: 0x8fa80214  lw          $t0, 0x214($sp)
    ctx->pc = 0x6451c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x6451c8: 0xc06ad34  jal         func_1AB4D0
    ctx->pc = 0x6451C8u;
    SET_GPR_U32(ctx, 31, 0x6451D0u);
    ctx->pc = 0x6451CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6451C8u;
    // 0x6451cc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB4D0u, 0x6451C8u, 0x6451D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6451D0u;
label_6451d0:
    // 0x6451d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6451d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6451d4:
    // 0x6451d4: 0x1620003b  bnez        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x6451D4u;
    {
        const bool branch_taken_0x6451d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6451D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6451D4u;
        // 0x6451d8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6451d4) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x6451DCu;
    // 0x6451dc: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x6451dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x6451e0: 0x8c439ec0  lw          $v1, -0x6140($v0)
    ctx->pc = 0x6451e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294942400)));
    // 0x6451e4: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6451e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6451e8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6451e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6451ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6451ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6451f0: 0x24479ec0  addiu       $a3, $v0, -0x6140
    ctx->pc = 0x6451f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942400));
    // 0x6451f4: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6451F4u;
    {
        const bool branch_taken_0x6451f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6451F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6451F4u;
        // 0x6451f8: 0x3c090001  lui         $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6451f4) {
            ctx->pc = 0x645220u;
            goto label_645220;
        }
    }
    ctx->pc = 0x6451FCu;
    // 0x6451fc: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x6451fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x645200: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x645200u;
    {
        const bool branch_taken_0x645200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x645204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645200u;
        // 0x645204: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645200) {
            ctx->pc = 0x645224u;
            goto label_645224;
        }
    }
    ctx->pc = 0x645208u;
    // 0x645208: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x645208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x64520c: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x64520cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x645210: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x645210u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x645214: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x645214u;
    {
        const bool branch_taken_0x645214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645214u;
        // 0x645218: 0xafc30000  sw          $v1, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645214) {
            ctx->pc = 0x64526Cu;
            goto label_64526c;
        }
    }
    ctx->pc = 0x64521Cu;
    // 0x64521c: 0x0  nop
    ctx->pc = 0x64521cu;
    // NOP
label_645220:
    // 0x645220: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x645220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_645224:
    // 0x645224: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x645224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x645228: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x645228u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64522c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x64522cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x645230: 0x2862001d  slti        $v0, $v1, 0x1D
    ctx->pc = 0x645230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x645234: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x645234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x645238: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x645238u;
    {
        const bool branch_taken_0x645238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645238u;
        // 0x64523c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645238) {
            ctx->pc = 0x64526Cu;
            goto label_64526c;
        }
    }
    ctx->pc = 0x645240u;
    // 0x645240: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x645240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x645244: 0x8fa20208  lw          $v0, 0x208($sp)
    ctx->pc = 0x645244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x645248: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x645248u;
    {
        const bool branch_taken_0x645248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645248u;
        // 0x64524c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645248) {
            ctx->pc = 0x645224u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645224;
        }
    }
    ctx->pc = 0x645250u;
    // 0x645250: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x645250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x645254: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x645254u;
    {
        const bool branch_taken_0x645254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x645258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645254u;
        // 0x645258: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645254) {
            ctx->pc = 0x645224u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645224;
        }
    }
    ctx->pc = 0x64525Cu;
    // 0x64525c: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x64525cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x645260: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x645260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x645264: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x645264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x645268: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x645268u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_64526c:
    // 0x64526c: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x64526Cu;
    {
        const bool branch_taken_0x64526c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x645270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64526Cu;
        // 0x645270: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64526c) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x645274u;
    // 0x645274: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x645274u;
    {
        const bool branch_taken_0x645274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645274u;
        // 0x645278: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645274) {
            ctx->pc = 0x6452B0u;
            goto label_6452b0;
        }
    }
    ctx->pc = 0x64527Cu;
    // 0x64527c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x64527cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645280: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x645280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x645284: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x645284u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x645288: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x645288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64528c: 0x0  nop
    ctx->pc = 0x64528cu;
    // NOP
label_645290:
    // 0x645290: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x645290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x645294: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x645294u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x645298: 0x2862001d  slti        $v0, $v1, 0x1D
    ctx->pc = 0x645298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x64529c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64529Cu;
    {
        const bool branch_taken_0x64529c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6452A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64529Cu;
        // 0x6452a0: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64529c) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x6452A4u;
    // 0x6452a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6452a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6452a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6452A8u;
    {
        const bool branch_taken_0x6452a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6452ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452A8u;
        // 0x6452ac: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452a8) {
            ctx->pc = 0x645290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645290;
        }
    }
    ctx->pc = 0x6452B0u;
label_6452b0:
    // 0x6452b0: 0x2862001d  slti        $v0, $v1, 0x1D
    ctx->pc = 0x6452b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x6452b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6452B4u;
    {
        const bool branch_taken_0x6452b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6452b4) {
            ctx->pc = 0x6452C4u;
            goto label_6452c4;
        }
    }
    ctx->pc = 0x6452BCu;
label_6452bc:
    // 0x6452bc: 0x1220ff5a  beqz        $s1, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x6452BCu;
    {
        const bool branch_taken_0x6452bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6452C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452BCu;
        // 0x6452c0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452bc) {
            ctx->pc = 0x645028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645028;
        }
    }
    ctx->pc = 0x6452C4u;
label_6452c4:
    // 0x6452c4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6452C4u;
    {
        const bool branch_taken_0x6452c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6452C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452C4u;
        // 0x6452c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452c4) {
            ctx->pc = 0x6452E8u;
            goto label_6452e8;
        }
    }
    ctx->pc = 0x6452CCu;
    // 0x6452cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6452ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6452d0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6452D0u;
    {
        const bool branch_taken_0x6452d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6452D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452D0u;
        // 0x6452d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452d0) {
            ctx->pc = 0x6452E8u;
            goto label_6452e8;
        }
    }
    ctx->pc = 0x6452D8u;
    // 0x6452d8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6452D8u;
    {
        const bool branch_taken_0x6452d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452D8u;
        // 0x6452dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452d8) {
            ctx->pc = 0x6452E8u;
            goto label_6452e8;
        }
    }
    ctx->pc = 0x6452E0u;
    // 0x6452e0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6452E0u;
    {
        const bool branch_taken_0x6452e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6452E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452E0u;
        // 0x6452e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452e0) {
            ctx->pc = 0x6452F0u;
            goto label_6452f0;
        }
    }
    ctx->pc = 0x6452E8u;
label_6452e8:
    // 0x6452e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6452e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6452ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6452ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6452f0:
    // 0x6452f0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6452F0u;
    {
        const bool branch_taken_0x6452f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6452F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452F0u;
        // 0x6452f4: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452f0) {
            ctx->pc = 0x645310u;
            goto label_645310;
        }
    }
    ctx->pc = 0x6452F8u;
    // 0x6452f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6452F8u;
    {
        const bool branch_taken_0x6452f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6452FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6452F8u;
        // 0x6452fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6452f8) {
            ctx->pc = 0x645320u;
            goto label_645320;
        }
    }
    ctx->pc = 0x645300u;
    // 0x645300: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x645300u;
    SET_GPR_U32(ctx, 31, 0x645308u);
    ctx->pc = 0x645304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645300u;
    // 0x645304: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x645300u, 0x645308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645308u;
label_645308:
    // 0x645308: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x645308u;
    {
        const bool branch_taken_0x645308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645308u;
        // 0x64530c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645308) {
            ctx->pc = 0x645320u;
            goto label_645320;
        }
    }
    ctx->pc = 0x645310u;
label_645310:
    // 0x645310: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645310u;
    {
        const bool branch_taken_0x645310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x645310) {
            ctx->pc = 0x645320u;
            goto label_645320;
        }
    }
    ctx->pc = 0x645318u;
    // 0x645318: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x645318u;
    SET_GPR_U32(ctx, 31, 0x645320u);
    ctx->pc = 0x64531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645318u;
    // 0x64531c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x645318u, 0x645320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645320u;
label_645320:
    // 0x645320: 0x16200066  bnez        $s1, . + 4 + (0x66 << 2)
    ctx->pc = 0x645320u;
    {
        const bool branch_taken_0x645320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x645324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645320u;
        // 0x645324: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645320) {
            ctx->pc = 0x6454BCu;
            goto label_6454bc;
        }
    }
    ctx->pc = 0x645328u;
    // 0x645328: 0x8fa6022c  lw          $a2, 0x22C($sp)
    ctx->pc = 0x645328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x64532c: 0x10c00030  beqz        $a2, . + 4 + (0x30 << 2)
    ctx->pc = 0x64532Cu;
    {
        const bool branch_taken_0x64532c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x645330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64532Cu;
        // 0x645330: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64532c) {
            ctx->pc = 0x6453F0u;
            goto label_6453f0;
        }
    }
    ctx->pc = 0x645334u;
    // 0x645334: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x645334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x645338: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x645338u;
    {
        const bool branch_taken_0x645338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645338u;
        // 0x64533c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645338) {
            ctx->pc = 0x645398u;
            goto label_645398;
        }
    }
    ctx->pc = 0x645340u;
    // 0x645340: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x645340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_645344:
    // 0x645344: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x645344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x645348: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x645348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x64534c: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x64534cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x645350: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x645350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x645354: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x645354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x645358: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x645358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x64535c: 0x6886001f  ldl         $a2, 0x1F($a0)
    ctx->pc = 0x64535cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x645360: 0x6c860018  ldr         $a2, 0x18($a0)
    ctx->pc = 0x645360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x645364: 0xb1470007  sdl         $a3, 0x7($t2)
    ctx->pc = 0x645364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645368: 0xb5470000  sdr         $a3, 0x0($t2)
    ctx->pc = 0x645368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x64536c: 0xb143000f  sdl         $v1, 0xF($t2)
    ctx->pc = 0x64536cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645370: 0xb5430008  sdr         $v1, 0x8($t2)
    ctx->pc = 0x645370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645374: 0xb1450017  sdl         $a1, 0x17($t2)
    ctx->pc = 0x645374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645378: 0xb5450010  sdr         $a1, 0x10($t2)
    ctx->pc = 0x645378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x64537c: 0xb146001f  sdl         $a2, 0x1F($t2)
    ctx->pc = 0x64537cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645380: 0xb5460018  sdr         $a2, 0x18($t2)
    ctx->pc = 0x645380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645384: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x645384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x645388: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x645388u;
    {
        const bool branch_taken_0x645388 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x64538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645388u;
        // 0x64538c: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645388) {
            ctx->pc = 0x645344u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645344;
        }
    }
    ctx->pc = 0x645390u;
    // 0x645390: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x645390u;
    {
        const bool branch_taken_0x645390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x645390) {
            ctx->pc = 0x6453C8u;
            goto label_6453c8;
        }
    }
    ctx->pc = 0x645398u;
label_645398:
    // 0x645398: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x645398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_64539c:
    // 0x64539c: 0xdc870000  ld          $a3, 0x0($a0)
    ctx->pc = 0x64539cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6453a0: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x6453a0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6453a4: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x6453a4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6453a8: 0xdc860018  ld          $a2, 0x18($a0)
    ctx->pc = 0x6453a8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6453ac: 0xfd470000  sd          $a3, 0x0($t2)
    ctx->pc = 0x6453acu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 7));
    // 0x6453b0: 0xfd430008  sd          $v1, 0x8($t2)
    ctx->pc = 0x6453b0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 8), GPR_U64(ctx, 3));
    // 0x6453b4: 0xfd450010  sd          $a1, 0x10($t2)
    ctx->pc = 0x6453b4u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 16), GPR_U64(ctx, 5));
    // 0x6453b8: 0xfd460018  sd          $a2, 0x18($t2)
    ctx->pc = 0x6453b8u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 24), GPR_U64(ctx, 6));
    // 0x6453bc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6453bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6453c0: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6453C0u;
    {
        const bool branch_taken_0x6453c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6453C0u;
        // 0x6453c4: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6453c0) {
            ctx->pc = 0x64539Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64539c;
        }
    }
    ctx->pc = 0x6453C8u;
label_6453c8:
    // 0x6453c8: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x6453c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6453cc: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x6453ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6453d0: 0x6882000f  ldl         $v0, 0xF($a0)
    ctx->pc = 0x6453d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6453d4: 0x6c820008  ldr         $v0, 0x8($a0)
    ctx->pc = 0x6453d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6453d8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x6453d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6453dc: 0xb1470007  sdl         $a3, 0x7($t2)
    ctx->pc = 0x6453dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6453e0: 0xb5470000  sdr         $a3, 0x0($t2)
    ctx->pc = 0x6453e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6453e4: 0xb142000f  sdl         $v0, 0xF($t2)
    ctx->pc = 0x6453e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6453e8: 0xb5420008  sdr         $v0, 0x8($t2)
    ctx->pc = 0x6453e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6453ec: 0xad430010  sw          $v1, 0x10($t2)
    ctx->pc = 0x6453ecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 3));
label_6453f0:
    // 0x6453f0: 0x8fa60230  lw          $a2, 0x230($sp)
    ctx->pc = 0x6453f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6453f4: 0x10c00030  beqz        $a2, . + 4 + (0x30 << 2)
    ctx->pc = 0x6453F4u;
    {
        const bool branch_taken_0x6453f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6453F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6453F4u;
        // 0x6453f8: 0xc0582d  daddu       $t3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6453f4) {
            ctx->pc = 0x6454B8u;
            goto label_6454b8;
        }
    }
    ctx->pc = 0x6453FCu;
    // 0x6453fc: 0x31620007  andi        $v0, $t3, 0x7
    ctx->pc = 0x6453fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)7);
    // 0x645400: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x645400u;
    {
        const bool branch_taken_0x645400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645400u;
        // 0x645404: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645400) {
            ctx->pc = 0x645460u;
            goto label_645460;
        }
    }
    ctx->pc = 0x645408u;
    // 0x645408: 0x27a201e0  addiu       $v0, $sp, 0x1E0
    ctx->pc = 0x645408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
label_64540c:
    // 0x64540c: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x64540cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x645410: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x645410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x645414: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x645414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x645418: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x645418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x64541c: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x64541cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x645420: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x645420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x645424: 0x6886001f  ldl         $a2, 0x1F($a0)
    ctx->pc = 0x645424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x645428: 0x6c860018  ldr         $a2, 0x18($a0)
    ctx->pc = 0x645428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x64542c: 0xb1670007  sdl         $a3, 0x7($t3)
    ctx->pc = 0x64542cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645430: 0xb5670000  sdr         $a3, 0x0($t3)
    ctx->pc = 0x645430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645434: 0xb163000f  sdl         $v1, 0xF($t3)
    ctx->pc = 0x645434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645438: 0xb5630008  sdr         $v1, 0x8($t3)
    ctx->pc = 0x645438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x64543c: 0xb1650017  sdl         $a1, 0x17($t3)
    ctx->pc = 0x64543cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645440: 0xb5650010  sdr         $a1, 0x10($t3)
    ctx->pc = 0x645440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645444: 0xb166001f  sdl         $a2, 0x1F($t3)
    ctx->pc = 0x645444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x645448: 0xb5660018  sdr         $a2, 0x18($t3)
    ctx->pc = 0x645448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x64544c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x64544cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x645450: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x645450u;
    {
        const bool branch_taken_0x645450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x645454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645450u;
        // 0x645454: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645450) {
            ctx->pc = 0x64540Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64540c;
        }
    }
    ctx->pc = 0x645458u;
    // 0x645458: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x645458u;
    {
        const bool branch_taken_0x645458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x645458) {
            ctx->pc = 0x645490u;
            goto label_645490;
        }
    }
    ctx->pc = 0x645460u;
label_645460:
    // 0x645460: 0x27a201e0  addiu       $v0, $sp, 0x1E0
    ctx->pc = 0x645460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
label_645464:
    // 0x645464: 0xdc870000  ld          $a3, 0x0($a0)
    ctx->pc = 0x645464u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x645468: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x645468u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x64546c: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x64546cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x645470: 0xdc860018  ld          $a2, 0x18($a0)
    ctx->pc = 0x645470u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x645474: 0xfd670000  sd          $a3, 0x0($t3)
    ctx->pc = 0x645474u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 7));
    // 0x645478: 0xfd630008  sd          $v1, 0x8($t3)
    ctx->pc = 0x645478u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 3));
    // 0x64547c: 0xfd650010  sd          $a1, 0x10($t3)
    ctx->pc = 0x64547cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 5));
    // 0x645480: 0xfd660018  sd          $a2, 0x18($t3)
    ctx->pc = 0x645480u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 24), GPR_U64(ctx, 6));
    // 0x645484: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x645484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x645488: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x645488u;
    {
        const bool branch_taken_0x645488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x64548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645488u;
        // 0x64548c: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645488) {
            ctx->pc = 0x645464u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645464;
        }
    }
    ctx->pc = 0x645490u;
label_645490:
    // 0x645490: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x645490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x645494: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x645494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x645498: 0x6882000f  ldl         $v0, 0xF($a0)
    ctx->pc = 0x645498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x64549c: 0x6c820008  ldr         $v0, 0x8($a0)
    ctx->pc = 0x64549cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6454a0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x6454a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6454a4: 0xb1670007  sdl         $a3, 0x7($t3)
    ctx->pc = 0x6454a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6454a8: 0xb5670000  sdr         $a3, 0x0($t3)
    ctx->pc = 0x6454a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6454ac: 0xb162000f  sdl         $v0, 0xF($t3)
    ctx->pc = 0x6454acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6454b0: 0xb5620008  sdr         $v0, 0x8($t3)
    ctx->pc = 0x6454b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6454b4: 0xad630010  sw          $v1, 0x10($t3)
    ctx->pc = 0x6454b4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 3));
label_6454b8:
    // 0x6454b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6454b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6454bc:
    // 0x6454bc: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x6454bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x6454c0: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x6454c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6454c4: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x6454c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6454c8: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x6454c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6454cc: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x6454ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6454d0: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x6454d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6454d4: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x6454d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6454d8: 0x7bb70260  lq          $s7, 0x260($sp)
    ctx->pc = 0x6454d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6454dc: 0x7bbe0250  lq          $fp, 0x250($sp)
    ctx->pc = 0x6454dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6454e0: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x6454e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6454e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6454E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6454E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6454E4u;
        // 0x6454e8: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6454E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6454ECu;
    // 0x6454ec: 0x0  nop
    ctx->pc = 0x6454ecu;
    // NOP
}
