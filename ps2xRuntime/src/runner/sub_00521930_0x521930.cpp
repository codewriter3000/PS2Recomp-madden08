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

// Function: sub_00521930
// Address: 0x521930 - 0x521da8
void sub_00521930_0x521930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00521930_0x521930");
#endif

    switch (ctx->pc) {
        case 0x521960u: goto label_521960;
        case 0x521970u: goto label_521970;
        case 0x521988u: goto label_521988;
        case 0x521990u: goto label_521990;
        case 0x521998u: goto label_521998;
        case 0x5219a8u: goto label_5219a8;
        case 0x5219bcu: goto label_5219bc;
        case 0x5219d0u: goto label_5219d0;
        case 0x5219f8u: goto label_5219f8;
        case 0x521a00u: goto label_521a00;
        case 0x521a1cu: goto label_521a1c;
        case 0x521a24u: goto label_521a24;
        case 0x521a34u: goto label_521a34;
        case 0x521a44u: goto label_521a44;
        case 0x521a8cu: goto label_521a8c;
        case 0x521a9cu: goto label_521a9c;
        case 0x521aa8u: goto label_521aa8;
        case 0x521af8u: goto label_521af8;
        case 0x521b00u: goto label_521b00;
        case 0x521b08u: goto label_521b08;
        case 0x521b18u: goto label_521b18;
        case 0x521b28u: goto label_521b28;
        case 0x521b30u: goto label_521b30;
        case 0x521b38u: goto label_521b38;
        case 0x521b88u: goto label_521b88;
        case 0x521b90u: goto label_521b90;
        case 0x521bd4u: goto label_521bd4;
        case 0x521becu: goto label_521bec;
        case 0x521c08u: goto label_521c08;
        case 0x521c18u: goto label_521c18;
        case 0x521c20u: goto label_521c20;
        case 0x521c34u: goto label_521c34;
        case 0x521ca8u: goto label_521ca8;
        case 0x521cbcu: goto label_521cbc;
        case 0x521cc4u: goto label_521cc4;
        case 0x521cd8u: goto label_521cd8;
        case 0x521cf8u: goto label_521cf8;
        case 0x521d10u: goto label_521d10;
        case 0x521d18u: goto label_521d18;
        case 0x521d24u: goto label_521d24;
        case 0x521d60u: goto label_521d60;
        case 0x521d78u: goto label_521d78;
        default: break;
    }

    ctx->pc = 0x521930u;

label_521930:
    // 0x521930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x521930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x521934: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x521934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x521938: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x521938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x52193c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52193cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521940: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x521940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x521944: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x521944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521948: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x521948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x52194c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x52194cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x521950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521954: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x521954u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521958: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521958u;
    SET_GPR_U32(ctx, 31, 0x521960u);
    ctx->pc = 0x52195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521958u;
    // 0x52195c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521958u, 0x521960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521960u;
label_521960:
    // 0x521960: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x521960u;
    {
        const bool branch_taken_0x521960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x521960) {
            ctx->pc = 0x5219A0u;
            goto label_5219a0;
        }
    }
    ctx->pc = 0x521968u;
    // 0x521968: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x521968u;
    SET_GPR_U32(ctx, 31, 0x521970u);
    ctx->pc = 0x52196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521968u;
    // 0x52196c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x521968u, 0x521970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521970u;
label_521970:
    // 0x521970: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x521970u;
    {
        const bool branch_taken_0x521970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521970u;
        // 0x521974: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521970) {
            ctx->pc = 0x521980u;
            goto label_521980;
        }
    }
    ctx->pc = 0x521978u;
    // 0x521978: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x521978u;
    {
        const bool branch_taken_0x521978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521978u;
        // 0x52197c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521978) {
            ctx->pc = 0x521B38u;
            goto label_521b38;
        }
    }
    ctx->pc = 0x521980u;
label_521980:
    // 0x521980: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521980u;
    SET_GPR_U32(ctx, 31, 0x521988u);
    ctx->pc = 0x521984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521980u;
    // 0x521984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521980u, 0x521988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521988u;
label_521988:
    // 0x521988: 0xc174efa  jal         func_5D3BE8
    ctx->pc = 0x521988u;
    SET_GPR_U32(ctx, 31, 0x521990u);
    ctx->pc = 0x52198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521988u;
    // 0x52198c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3BE8u, 0x521988u, 0x521990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521990u;
label_521990:
    // 0x521990: 0xc1a0090  jal         func_680240
    ctx->pc = 0x521990u;
    SET_GPR_U32(ctx, 31, 0x521998u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x521990u, 0x521998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521998u;
label_521998:
    // 0x521998: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x521998u;
    {
        const bool branch_taken_0x521998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521998u;
        // 0x52199c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521998) {
            ctx->pc = 0x521B3Cu;
            goto label_521b3c;
        }
    }
    ctx->pc = 0x5219A0u;
label_5219a0:
    // 0x5219a0: 0xc177c04  jal         func_5DF010
    ctx->pc = 0x5219A0u;
    SET_GPR_U32(ctx, 31, 0x5219A8u);
    ctx->pc = 0x5219A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5219A0u;
    // 0x5219a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF010u, 0x5219A0u, 0x5219A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5219A8u;
label_5219a8:
    // 0x5219a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5219a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5219ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5219acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5219b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5219b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5219b4: 0xc148226  jal         func_520898
    ctx->pc = 0x5219B4u;
    SET_GPR_U32(ctx, 31, 0x5219BCu);
    ctx->pc = 0x5219B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5219B4u;
    // 0x5219b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520898u, 0x5219B4u, 0x5219BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5219BCu;
label_5219bc:
    // 0x5219bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5219BCu;
    {
        const bool branch_taken_0x5219bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5219C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5219BCu;
        // 0x5219c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5219bc) {
            ctx->pc = 0x5219D4u;
            goto label_5219d4;
        }
    }
    ctx->pc = 0x5219C4u;
    // 0x5219c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5219c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5219c8: 0xc1749b0  jal         func_5D26C0
    ctx->pc = 0x5219C8u;
    SET_GPR_U32(ctx, 31, 0x5219D0u);
    ctx->pc = 0x5219CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5219C8u;
    // 0x5219cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D26C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D26C0u, 0x5219C8u, 0x5219D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5219D0u;
label_5219d0:
    // 0x5219d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5219d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5219d4:
    // 0x5219d4: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x5219D4u;
    {
        const bool branch_taken_0x5219d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5219D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5219D4u;
        // 0x5219d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5219d4) {
            ctx->pc = 0x5219F8u;
            goto label_5219f8;
        }
    }
    ctx->pc = 0x5219DCu;
    // 0x5219dc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5219dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5219e0: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x5219e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x5219e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5219e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5219e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5219e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5219ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5219ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5219f0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5219F0u;
    SET_GPR_U32(ctx, 31, 0x5219F8u);
    ctx->pc = 0x5219F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5219F0u;
    // 0x5219f4: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5219F0u, 0x5219F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5219F8u;
label_5219f8:
    // 0x5219f8: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5219F8u;
    SET_GPR_U32(ctx, 31, 0x521A00u);
    ctx->pc = 0x5219FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5219F8u;
    // 0x5219fc: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5219F8u, 0x521A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A00u;
label_521a00:
    // 0x521a00: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x521A00u;
    {
        const bool branch_taken_0x521a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521A00u;
        // 0x521a04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521a00) {
            ctx->pc = 0x521A3Cu;
            goto label_521a3c;
        }
    }
    ctx->pc = 0x521A08u;
    // 0x521a08: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x521A08u;
    {
        const bool branch_taken_0x521a08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x521A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521A08u;
        // 0x521a0c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521a08) {
            ctx->pc = 0x521A2Cu;
            goto label_521a2c;
        }
    }
    ctx->pc = 0x521A10u;
    // 0x521a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x521a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521a14: 0xc174e1c  jal         func_5D3870
    ctx->pc = 0x521A14u;
    SET_GPR_U32(ctx, 31, 0x521A1Cu);
    ctx->pc = 0x521A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521A14u;
    // 0x521a18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3870u, 0x521A14u, 0x521A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A1Cu;
label_521a1c:
    // 0x521a1c: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x521A1Cu;
    SET_GPR_U32(ctx, 31, 0x521A24u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x521A1Cu, 0x521A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A24u;
label_521a24:
    // 0x521a24: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x521a24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x521a28: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x521a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_521a2c:
    // 0x521a2c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521A2Cu;
    SET_GPR_U32(ctx, 31, 0x521A34u);
    ctx->pc = 0x521A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521A2Cu;
    // 0x521a30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521A2Cu, 0x521A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A34u;
label_521a34:
    // 0x521a34: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x521A34u;
    {
        const bool branch_taken_0x521a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x521a34) {
            ctx->pc = 0x521B18u;
            goto label_521b18;
        }
    }
    ctx->pc = 0x521A3Cu;
label_521a3c:
    // 0x521a3c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x521A3Cu;
    SET_GPR_U32(ctx, 31, 0x521A44u);
    ctx->pc = 0x521A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521A3Cu;
    // 0x521a40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x521A3Cu, 0x521A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A44u;
label_521a44:
    // 0x521a44: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x521a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521a48: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x521a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x521a4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x521a4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x521a50: 0x0  nop
    ctx->pc = 0x521a50u;
    // NOP
    // 0x521a54: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x521a54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x521a58: 0x0  nop
    ctx->pc = 0x521a58u;
    // NOP
    // 0x521a5c: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x521A5Cu;
    {
        const bool branch_taken_0x521a5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x521A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521A5Cu;
        // 0x521a60: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521a5c) {
            ctx->pc = 0x521B10u;
            goto label_521b10;
        }
    }
    ctx->pc = 0x521A64u;
    // 0x521a64: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x521a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x521a68: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x521a68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x521a6c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521A6Cu;
    {
        const bool branch_taken_0x521a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x521A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521A6Cu;
        // 0x521a70: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521a6c) {
            ctx->pc = 0x521A84u;
            goto label_521a84;
        }
    }
    ctx->pc = 0x521A74u;
    // 0x521a74: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x521a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x521a78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x521a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x521a7c: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x521A7Cu;
    {
        const bool branch_taken_0x521a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x521a7c) {
            ctx->pc = 0x521B18u;
            goto label_521b18;
        }
    }
    ctx->pc = 0x521A84u;
label_521a84:
    // 0x521a84: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x521A84u;
    SET_GPR_U32(ctx, 31, 0x521A8Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x521A84u, 0x521A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A8Cu;
label_521a8c:
    // 0x521a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x521a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521a94: 0xc14df54  jal         func_537D50
    ctx->pc = 0x521A94u;
    SET_GPR_U32(ctx, 31, 0x521A9Cu);
    ctx->pc = 0x521A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521A94u;
    // 0x521a98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x521A94u, 0x521A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521A9Cu;
label_521a9c:
    // 0x521a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x521a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521aa0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x521AA0u;
    SET_GPR_U32(ctx, 31, 0x521AA8u);
    ctx->pc = 0x521AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521AA0u;
    // 0x521aa4: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x521AA0u, 0x521AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521AA8u;
label_521aa8:
    // 0x521aa8: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x521aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521aac: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x521aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x521ab0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x521ab0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x521ab4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x521ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x521ab8: 0x0  nop
    ctx->pc = 0x521ab8u;
    // NOP
    // 0x521abc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x521abcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x521ac0: 0x0  nop
    ctx->pc = 0x521ac0u;
    // NOP
    // 0x521ac4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x521AC4u;
    {
        const bool branch_taken_0x521ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x521ac4) {
            ctx->pc = 0x521AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x521AC4u;
            // 0x521ac8: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x521AE4u;
            goto label_521ae4;
        }
    }
    ctx->pc = 0x521ACCu;
    // 0x521acc: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x521accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x521ad0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x521ad0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x521ad4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x521ad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x521ad8: 0x0  nop
    ctx->pc = 0x521ad8u;
    // NOP
    // 0x521adc: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x521adcu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x521ae0: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x521ae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_521ae4:
    // 0x521ae4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x521ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x521ae8: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x521ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x521aec: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x521aecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x521af0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x521AF0u;
    SET_GPR_U32(ctx, 31, 0x521AF8u);
    ctx->pc = 0x521AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521AF0u;
    // 0x521af4: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x521AF0u, 0x521AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521AF8u;
label_521af8:
    // 0x521af8: 0xc178268  jal         func_5E09A0
    ctx->pc = 0x521AF8u;
    SET_GPR_U32(ctx, 31, 0x521B00u);
    ctx->pc = 0x521AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521AF8u;
    // 0x521afc: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E09A0u, 0x521AF8u, 0x521B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B00u;
label_521b00:
    // 0x521b00: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x521B00u;
    SET_GPR_U32(ctx, 31, 0x521B08u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x521B00u, 0x521B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B08u;
label_521b08:
    // 0x521b08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x521B08u;
    {
        const bool branch_taken_0x521b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x521b08) {
            ctx->pc = 0x521B18u;
            goto label_521b18;
        }
    }
    ctx->pc = 0x521B10u;
label_521b10:
    // 0x521b10: 0xc178268  jal         func_5E09A0
    ctx->pc = 0x521B10u;
    SET_GPR_U32(ctx, 31, 0x521B18u);
    ctx->pc = 0x521B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521B10u;
    // 0x521b14: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E09A0u, 0x521B10u, 0x521B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B18u;
label_521b18:
    // 0x521b18: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x521B18u;
    {
        const bool branch_taken_0x521b18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x521B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521B18u;
        // 0x521b1c: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521b18) {
            ctx->pc = 0x521B28u;
            goto label_521b28;
        }
    }
    ctx->pc = 0x521B20u;
    // 0x521b20: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x521B20u;
    SET_GPR_U32(ctx, 31, 0x521B28u);
    ctx->pc = 0x521B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521B20u;
    // 0x521b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x521B20u, 0x521B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B28u;
label_521b28:
    // 0x521b28: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x521B28u;
    SET_GPR_U32(ctx, 31, 0x521B30u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x521B28u, 0x521B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B30u;
label_521b30:
    // 0x521b30: 0xc1a0090  jal         func_680240
    ctx->pc = 0x521B30u;
    SET_GPR_U32(ctx, 31, 0x521B38u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x521B30u, 0x521B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B38u;
label_521b38:
    // 0x521b38: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x521b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_521b3c:
    // 0x521b3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x521b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521b40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x521b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521b44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x521b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521b48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x521b48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521b4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521b50: 0x3e00008  jr          $ra
    ctx->pc = 0x521B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521B50u;
        // 0x521b54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521B58u;
    // 0x521b58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x521b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x521b5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x521b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x521b60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x521b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x521b64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x521b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x521b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x521b6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x521b6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x521b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x521b74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x521b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x521b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521b7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x521b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b80: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x521B80u;
    SET_GPR_U32(ctx, 31, 0x521B88u);
    ctx->pc = 0x521B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521B80u;
    // 0x521b84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x521B80u, 0x521B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B88u;
label_521b88:
    // 0x521b88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x521B88u;
    SET_GPR_U32(ctx, 31, 0x521B90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x521B88u, 0x521B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B90u;
label_521b90:
    // 0x521b90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x521b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x521b94: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x521B94u;
    {
        const bool branch_taken_0x521b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x521B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521B94u;
        // 0x521b98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521b94) {
            ctx->pc = 0x521C58u;
            goto label_521c58;
        }
    }
    ctx->pc = 0x521B9Cu;
    // 0x521b9c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x521b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x521ba0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x521ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x521ba4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x521BA4u;
    {
        const bool branch_taken_0x521ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x521BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521BA4u;
        // 0x521ba8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521ba4) {
            ctx->pc = 0x521C50u;
            goto label_521c50;
        }
    }
    ctx->pc = 0x521BACu;
    // 0x521bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x521bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x521bb0: 0x24422390  addiu       $v0, $v0, 0x2390
    ctx->pc = 0x521bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9104));
    // 0x521bb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x521bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x521bb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x521bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x521bbc: 0x800008  jr          $a0
    ctx->pc = 0x521BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x521BC4u: goto label_521bc4;
            case 0x521BDCu: goto label_521bdc;
            case 0x521BF4u: goto label_521bf4;
            case 0x521C50u: goto label_521c50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521BBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x521BC4u;
label_521bc4:
    // 0x521bc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x521bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bcc: 0xc148578  jal         func_5215E0
    ctx->pc = 0x521BCCu;
    SET_GPR_U32(ctx, 31, 0x521BD4u);
    ctx->pc = 0x521BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521BCCu;
    // 0x521bd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5215E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5215E0u, 0x521BCCu, 0x521BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521BD4u;
label_521bd4:
    // 0x521bd4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x521BD4u;
    {
        const bool branch_taken_0x521bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521BD4u;
        // 0x521bd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521bd4) {
            ctx->pc = 0x521C54u;
            goto label_521c54;
        }
    }
    ctx->pc = 0x521BDCu;
label_521bdc:
    // 0x521bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521be0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x521be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521be4: 0xc14864c  jal         func_521930
    ctx->pc = 0x521BE4u;
    SET_GPR_U32(ctx, 31, 0x521BECu);
    ctx->pc = 0x521BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521BE4u;
    // 0x521be8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521930u;
    goto label_521930;
    ctx->pc = 0x521BECu;
label_521bec:
    // 0x521bec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x521BECu;
    {
        const bool branch_taken_0x521bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521BECu;
        // 0x521bf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521bec) {
            ctx->pc = 0x521C54u;
            goto label_521c54;
        }
    }
    ctx->pc = 0x521BF4u;
label_521bf4:
    // 0x521bf4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x521bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bfc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x521bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c00: 0xc148226  jal         func_520898
    ctx->pc = 0x521C00u;
    SET_GPR_U32(ctx, 31, 0x521C08u);
    ctx->pc = 0x521C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C00u;
    // 0x521c04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520898u, 0x521C00u, 0x521C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C08u;
label_521c08:
    // 0x521c08: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x521C08u;
    {
        const bool branch_taken_0x521c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x521c08) {
            ctx->pc = 0x521C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x521C08u;
            // 0x521c0c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x521C40u;
            goto label_521c40;
        }
    }
    ctx->pc = 0x521C10u;
    // 0x521c10: 0xc14756c  jal         func_51D5B0
    ctx->pc = 0x521C10u;
    SET_GPR_U32(ctx, 31, 0x521C18u);
    ctx->pc = 0x521C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C10u;
    // 0x521c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5B0u, 0x521C10u, 0x521C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C18u;
label_521c18:
    // 0x521c18: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x521C18u;
    SET_GPR_U32(ctx, 31, 0x521C20u);
    ctx->pc = 0x521C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C18u;
    // 0x521c1c: 0x2450003c  addiu       $s0, $v0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x521C18u, 0x521C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C20u;
label_521c20:
    // 0x521c20: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x521c20u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x521c24: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521C24u;
    {
        const bool branch_taken_0x521c24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x521C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C24u;
        // 0x521c28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521c24) {
            ctx->pc = 0x521C3Cu;
            goto label_521c3c;
        }
    }
    ctx->pc = 0x521C2Cu;
    // 0x521c2c: 0xc174ee4  jal         func_5D3B90
    ctx->pc = 0x521C2Cu;
    SET_GPR_U32(ctx, 31, 0x521C34u);
    ctx->pc = 0x521C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C2Cu;
    // 0x521c30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3B90u, 0x521C2Cu, 0x521C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C34u;
label_521c34:
    // 0x521c34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x521C34u;
    {
        const bool branch_taken_0x521c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C34u;
        // 0x521c38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521c34) {
            ctx->pc = 0x521C58u;
            goto label_521c58;
        }
    }
    ctx->pc = 0x521C3Cu;
label_521c3c:
    // 0x521c3c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x521c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_521c40:
    // 0x521c40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x521c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c44: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x521c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x521c48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x521C48u;
    {
        const bool branch_taken_0x521c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C48u;
        // 0x521c4c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521c48) {
            ctx->pc = 0x521C54u;
            goto label_521c54;
        }
    }
    ctx->pc = 0x521C50u;
label_521c50:
    // 0x521c50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x521c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_521c54:
    // 0x521c54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x521c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521c58:
    // 0x521c58: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x521c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521c5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x521c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521c60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x521c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521c64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x521c64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521c68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x521C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C6Cu;
        // 0x521c70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521C74u;
    // 0x521c74: 0x0  nop
    ctx->pc = 0x521c74u;
    // NOP
    // 0x521c78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x521c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x521c7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x521c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x521c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x521c84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x521c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x521c88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x521c88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x521c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x521c90: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x521c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x521c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x521c98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x521c98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x521c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521ca0: 0xc148226  jal         func_520898
    ctx->pc = 0x521CA0u;
    SET_GPR_U32(ctx, 31, 0x521CA8u);
    ctx->pc = 0x521CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CA0u;
    // 0x521ca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520898u, 0x521CA0u, 0x521CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CA8u;
label_521ca8:
    // 0x521ca8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x521CA8u;
    {
        const bool branch_taken_0x521ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x521ca8) {
            ctx->pc = 0x521CFCu;
            goto label_521cfc;
        }
    }
    ctx->pc = 0x521CB0u;
    // 0x521cb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x521cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521cb4: 0xc147552  jal         func_51D548
    ctx->pc = 0x521CB4u;
    SET_GPR_U32(ctx, 31, 0x521CBCu);
    ctx->pc = 0x521CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CB4u;
    // 0x521cb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x521CB4u, 0x521CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CBCu;
label_521cbc:
    // 0x521cbc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x521CBCu;
    SET_GPR_U32(ctx, 31, 0x521CC4u);
    ctx->pc = 0x521CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CBCu;
    // 0x521cc0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x521CBCu, 0x521CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CC4u;
label_521cc4:
    // 0x521cc4: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x521CC4u;
    {
        const bool branch_taken_0x521cc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CC4u;
        // 0x521cc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521cc4) {
            ctx->pc = 0x521CECu;
            goto label_521cec;
        }
    }
    ctx->pc = 0x521CCCu;
    // 0x521ccc: 0x8e7000c0  lw          $s0, 0xC0($s3)
    ctx->pc = 0x521cccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x521cd0: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x521CD0u;
    SET_GPR_U32(ctx, 31, 0x521CD8u);
    ctx->pc = 0x521CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CD0u;
    // 0x521cd4: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x521CD0u, 0x521CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CD8u;
label_521cd8:
    // 0x521cd8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x521cd8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x521cdc: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x521CDCu;
    {
        const bool branch_taken_0x521cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x521CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CDCu;
        // 0x521ce0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521cdc) {
            ctx->pc = 0x521CECu;
            goto label_521cec;
        }
    }
    ctx->pc = 0x521CE4u;
    // 0x521ce4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x521CE4u;
    {
        const bool branch_taken_0x521ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CE4u;
        // 0x521ce8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521ce4) {
            ctx->pc = 0x521CFCu;
            goto label_521cfc;
        }
    }
    ctx->pc = 0x521CECu;
label_521cec:
    // 0x521cec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x521cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521cf0: 0xc174846  jal         func_5D2118
    ctx->pc = 0x521CF0u;
    SET_GPR_U32(ctx, 31, 0x521CF8u);
    ctx->pc = 0x521CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CF0u;
    // 0x521cf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2118u, 0x521CF0u, 0x521CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CF8u;
label_521cf8:
    // 0x521cf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_521cfc:
    // 0x521cfc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x521CFCu;
    {
        const bool branch_taken_0x521cfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x521D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CFCu;
        // 0x521d00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521cfc) {
            ctx->pc = 0x521D28u;
            goto label_521d28;
        }
    }
    ctx->pc = 0x521D04u;
    // 0x521d04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x521d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521d08: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521D08u;
    SET_GPR_U32(ctx, 31, 0x521D10u);
    ctx->pc = 0x521D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D08u;
    // 0x521d0c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521D08u, 0x521D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D10u;
label_521d10:
    // 0x521d10: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x521D10u;
    SET_GPR_U32(ctx, 31, 0x521D18u);
    ctx->pc = 0x521D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D10u;
    // 0x521d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x521D10u, 0x521D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D18u;
label_521d18:
    // 0x521d18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x521d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521d1c: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x521D1Cu;
    SET_GPR_U32(ctx, 31, 0x521D24u);
    ctx->pc = 0x521D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D1Cu;
    // 0x521d20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x521D1Cu, 0x521D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D24u;
label_521d24:
    // 0x521d24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x521d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521d28:
    // 0x521d28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x521d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521d2c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x521d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521d30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x521d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521d34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x521d34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521d38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x521D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521D3Cu;
        // 0x521d40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521D44u;
    // 0x521d44: 0x0  nop
    ctx->pc = 0x521d44u;
    // NOP
    // 0x521d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x521d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x521d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x521d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x521d50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x521d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x521d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x521d58: 0xc174a60  jal         func_5D2980
    ctx->pc = 0x521D58u;
    SET_GPR_U32(ctx, 31, 0x521D60u);
    ctx->pc = 0x521D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D58u;
    // 0x521d5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2980u, 0x521D58u, 0x521D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D60u;
label_521d60:
    // 0x521d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521d64: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521D64u;
    {
        const bool branch_taken_0x521d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x521D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521D64u;
        // 0x521d68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521d64) {
            ctx->pc = 0x521D7Cu;
            goto label_521d7c;
        }
    }
    ctx->pc = 0x521D6Cu;
    // 0x521d6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521d70: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x521D70u;
    SET_GPR_U32(ctx, 31, 0x521D78u);
    ctx->pc = 0x521D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D70u;
    // 0x521d74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x521D70u, 0x521D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D78u;
label_521d78:
    // 0x521d78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x521d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521d7c:
    // 0x521d7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x521d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521d80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x521d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x521d88: 0x3e00008  jr          $ra
    ctx->pc = 0x521D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521D88u;
        // 0x521d8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521D90u;
    // 0x521d90: 0x3e00008  jr          $ra
    ctx->pc = 0x521D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521D98u;
    // 0x521d98: 0x3e00008  jr          $ra
    ctx->pc = 0x521D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521DA0u;
    // 0x521da0: 0x3e00008  jr          $ra
    ctx->pc = 0x521DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DA0u;
        // 0x521da4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521DA8u;
}
