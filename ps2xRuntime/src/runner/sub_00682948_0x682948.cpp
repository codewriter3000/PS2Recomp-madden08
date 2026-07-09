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

// Function: sub_00682948
// Address: 0x682948 - 0x682bd8
void sub_00682948_0x682948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682948_0x682948");
#endif

    switch (ctx->pc) {
        case 0x6829a4u: goto label_6829a4;
        case 0x6829c4u: goto label_6829c4;
        case 0x682a00u: goto label_682a00;
        case 0x682a30u: goto label_682a30;
        case 0x682a64u: goto label_682a64;
        case 0x682a88u: goto label_682a88;
        case 0x682a94u: goto label_682a94;
        case 0x682ab8u: goto label_682ab8;
        case 0x682ac0u: goto label_682ac0;
        case 0x682adcu: goto label_682adc;
        case 0x682ae8u: goto label_682ae8;
        case 0x682afcu: goto label_682afc;
        case 0x682b04u: goto label_682b04;
        case 0x682b1cu: goto label_682b1c;
        case 0x682b28u: goto label_682b28;
        case 0x682b30u: goto label_682b30;
        case 0x682b40u: goto label_682b40;
        case 0x682b50u: goto label_682b50;
        case 0x682b7cu: goto label_682b7c;
        case 0x682ba4u: goto label_682ba4;
        default: break;
    }

    ctx->pc = 0x682948u;

    // 0x682948: 0x27bde7a0  addiu       $sp, $sp, -0x1860
    ctx->pc = 0x682948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294961056));
    // 0x68294c: 0x7fb717e0  sq          $s7, 0x17E0($sp)
    ctx->pc = 0x68294cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6112), GPR_VEC(ctx, 23));
    // 0x682950: 0x7fb01850  sq          $s0, 0x1850($sp)
    ctx->pc = 0x682950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6224), GPR_VEC(ctx, 16));
    // 0x682954: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x682954u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x682958: 0x7fb41810  sq          $s4, 0x1810($sp)
    ctx->pc = 0x682958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6160), GPR_VEC(ctx, 20));
    // 0x68295c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x68295cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x682960: 0x7fb51800  sq          $s5, 0x1800($sp)
    ctx->pc = 0x682960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6144), GPR_VEC(ctx, 21));
    // 0x682964: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x682964u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682968: 0x7fb617f0  sq          $s6, 0x17F0($sp)
    ctx->pc = 0x682968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6128), GPR_VEC(ctx, 22));
    // 0x68296c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x68296cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682970: 0x7fb11840  sq          $s1, 0x1840($sp)
    ctx->pc = 0x682970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6208), GPR_VEC(ctx, 17));
    // 0x682974: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x682974u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682978: 0x7fb21830  sq          $s2, 0x1830($sp)
    ctx->pc = 0x682978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6192), GPR_VEC(ctx, 18));
    // 0x68297c: 0x7fb31820  sq          $s3, 0x1820($sp)
    ctx->pc = 0x68297cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6176), GPR_VEC(ctx, 19));
    // 0x682980: 0x7fbe17d0  sq          $fp, 0x17D0($sp)
    ctx->pc = 0x682980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6096), GPR_VEC(ctx, 30));
    // 0x682984: 0xffbf17c0  sd          $ra, 0x17C0($sp)
    ctx->pc = 0x682984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6080), GPR_U64(ctx, 31));
    // 0x682988: 0xafa017b4  sw          $zero, 0x17B4($sp)
    ctx->pc = 0x682988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6068), GPR_U32(ctx, 0));
    // 0x68298c: 0xafa017b8  sw          $zero, 0x17B8($sp)
    ctx->pc = 0x68298cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6072), GPR_U32(ctx, 0));
    // 0x682990: 0xafa017bc  sw          $zero, 0x17BC($sp)
    ctx->pc = 0x682990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6076), GPR_U32(ctx, 0));
    // 0x682994: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x682994u;
    {
        const bool branch_taken_0x682994 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x682998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682994u;
        // 0x682998: 0xafb717b0  sw          $s7, 0x17B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 6064), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682994) {
            ctx->pc = 0x6829A4u;
            goto label_6829a4;
        }
    }
    ctx->pc = 0x68299Cu;
    // 0x68299c: 0xc169558  jal         func_5A5560
    ctx->pc = 0x68299Cu;
    SET_GPR_U32(ctx, 31, 0x6829A4u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x68299Cu, 0x6829A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6829A4u;
label_6829a4:
    // 0x6829a4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6829A4u;
    {
        const bool branch_taken_0x6829a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6829A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6829A4u;
        // 0x6829a8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6829a4) {
            ctx->pc = 0x6829C4u;
            goto label_6829c4;
        }
    }
    ctx->pc = 0x6829ACu;
    // 0x6829ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6829acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6829b0: 0x24a596f8  addiu       $a1, $a1, -0x6908
    ctx->pc = 0x6829b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940408));
    // 0x6829b4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6829b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6829b8: 0x27a717b0  addiu       $a3, $sp, 0x17B0
    ctx->pc = 0x6829b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 6064));
    // 0x6829bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6829BCu;
    SET_GPR_U32(ctx, 31, 0x6829C4u);
    ctx->pc = 0x6829C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6829BCu;
    // 0x6829c0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6829BCu, 0x6829C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6829C4u;
label_6829c4:
    // 0x6829c4: 0x8fa217b0  lw          $v0, 0x17B0($sp)
    ctx->pc = 0x6829c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6064)));
    // 0x6829c8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6829c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6829cc: 0x1200006d  beqz        $s0, . + 4 + (0x6D << 2)
    ctx->pc = 0x6829CCu;
    {
        const bool branch_taken_0x6829cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6829D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6829CCu;
        // 0x6829d0: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6829cc) {
            ctx->pc = 0x682B84u;
            goto label_682b84;
        }
    }
    ctx->pc = 0x6829D4u;
    // 0x6829d4: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6829d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6829d8: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6829d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6829dc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6829dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6829e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6829e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6829e4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6829e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6829e8: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6829e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6829ec: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6829ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6829f0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x6829f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6829f4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6829f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6829f8: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6829F8u;
    SET_GPR_U32(ctx, 31, 0x682A00u);
    ctx->pc = 0x6829FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6829F8u;
    // 0x6829fc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6829F8u, 0x682A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682A00u;
label_682a00:
    // 0x682a00: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x682a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x682a04: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x682a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x682a08: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x682a08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x682a0c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x682a0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x682a10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x682a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a14: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x682a14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x682a18: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x682a18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x682a1c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x682a1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x682a20: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x682a20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a24: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x682a24u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x682a28: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x682A28u;
    SET_GPR_U32(ctx, 31, 0x682A30u);
    ctx->pc = 0x682A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682A28u;
    // 0x682a2c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x682A28u, 0x682A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682A30u;
label_682a30:
    // 0x682a30: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x682a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x682a34: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x682a34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x682a38: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x682a38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x682a3c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x682a3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x682a40: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x682a40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x682a44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a48: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x682a48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x682a4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x682a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a50: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x682a50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x682a54: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x682a54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x682a58: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x682a58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a5c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x682A5Cu;
    SET_GPR_U32(ctx, 31, 0x682A64u);
    ctx->pc = 0x682A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682A5Cu;
    // 0x682a60: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x682A5Cu, 0x682A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682A64u;
label_682a64:
    // 0x682a64: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x682a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x682a68: 0x27a717b4  addiu       $a3, $sp, 0x17B4
    ctx->pc = 0x682a68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 6068));
    // 0x682a6c: 0x27a817b8  addiu       $t0, $sp, 0x17B8
    ctx->pc = 0x682a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 6072));
    // 0x682a70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x682a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a74: 0x24a59738  addiu       $a1, $a1, -0x68C8
    ctx->pc = 0x682a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940472));
    // 0x682a78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x682a78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x682a7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682a80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x682A80u;
    SET_GPR_U32(ctx, 31, 0x682A88u);
    ctx->pc = 0x682A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682A80u;
    // 0x682a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x682A80u, 0x682A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682A88u;
label_682a88:
    // 0x682a88: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x682a88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x682a8c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x682A8Cu;
    SET_GPR_U32(ctx, 31, 0x682A94u);
    ctx->pc = 0x682A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682A8Cu;
    // 0x682a90: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x682A8Cu, 0x682A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682A94u;
label_682a94:
    // 0x682a94: 0x8fa617b8  lw          $a2, 0x17B8($sp)
    ctx->pc = 0x682a94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6072)));
    // 0x682a98: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x682a98u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x682a9c: 0x8fa517b4  lw          $a1, 0x17B4($sp)
    ctx->pc = 0x682a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6068)));
    // 0x682aa0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x682aa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682aa4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x682aa4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x682aa8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x682aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x682aac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x682aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682ab0: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x682AB0u;
    SET_GPR_U32(ctx, 31, 0x682AB8u);
    ctx->pc = 0x682AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682AB0u;
    // 0x682ab4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x682AB0u, 0x682AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682AB8u;
label_682ab8:
    // 0x682ab8: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x682AB8u;
    SET_GPR_U32(ctx, 31, 0x682AC0u);
    ctx->pc = 0x682ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682AB8u;
    // 0x682abc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x682AB8u, 0x682AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682AC0u;
label_682ac0:
    // 0x682ac0: 0x27b01590  addiu       $s0, $sp, 0x1590
    ctx->pc = 0x682ac0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 5520));
    // 0x682ac4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x682ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682ac8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x682ac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682acc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x682accu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682ad0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x682ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682ad4: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x682AD4u;
    SET_GPR_U32(ctx, 31, 0x682ADCu);
    ctx->pc = 0x682AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682AD4u;
    // 0x682ad8: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x682AD4u, 0x682ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682ADCu;
label_682adc:
    // 0x682adc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x682adcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682ae0: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x682AE0u;
    SET_GPR_U32(ctx, 31, 0x682AE8u);
    ctx->pc = 0x682AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682AE0u;
    // 0x682ae4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x682AE0u, 0x682AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682AE8u;
label_682ae8:
    // 0x682ae8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x682ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682aec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x682aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682af0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x682af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682af4: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x682AF4u;
    SET_GPR_U32(ctx, 31, 0x682AFCu);
    ctx->pc = 0x682AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682AF4u;
    // 0x682af8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x682AF4u, 0x682AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682AFCu;
label_682afc:
    // 0x682afc: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x682AFCu;
    SET_GPR_U32(ctx, 31, 0x682B04u);
    ctx->pc = 0x682B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682AFCu;
    // 0x682b00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x682AFCu, 0x682B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B04u;
label_682b04:
    // 0x682b04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x682b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x682b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x682b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x682b10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b14: 0xc169382  jal         func_5A4E08
    ctx->pc = 0x682B14u;
    SET_GPR_U32(ctx, 31, 0x682B1Cu);
    ctx->pc = 0x682B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682B14u;
    // 0x682b18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4E08u, 0x682B14u, 0x682B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B1Cu;
label_682b1c:
    // 0x682b1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x682b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b20: 0xc1693a8  jal         func_5A4EA0
    ctx->pc = 0x682B20u;
    SET_GPR_U32(ctx, 31, 0x682B28u);
    ctx->pc = 0x682B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682B20u;
    // 0x682b24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EA0u, 0x682B20u, 0x682B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B28u;
label_682b28:
    // 0x682b28: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x682B28u;
    SET_GPR_U32(ctx, 31, 0x682B30u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x682B28u, 0x682B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B30u;
label_682b30:
    // 0x682b30: 0x1057000c  beq         $v0, $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x682B30u;
    {
        const bool branch_taken_0x682b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x682B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682B30u;
        // 0x682b34: 0x8fa617bc  lw          $a2, 0x17BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682b30) {
            ctx->pc = 0x682B64u;
            goto label_682b64;
        }
    }
    ctx->pc = 0x682B38u;
    // 0x682b38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x682B38u;
    SET_GPR_U32(ctx, 31, 0x682B40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x682B38u, 0x682B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B40u;
label_682b40:
    // 0x682b40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x682B40u;
    {
        const bool branch_taken_0x682b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682B40u;
        // 0x682b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682b40) {
            ctx->pc = 0x682B5Cu;
            goto label_682b5c;
        }
    }
    ctx->pc = 0x682B48u;
    // 0x682b48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x682B48u;
    SET_GPR_U32(ctx, 31, 0x682B50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x682B48u, 0x682B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B50u;
label_682b50:
    // 0x682b50: 0x14570004  bne         $v0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x682B50u;
    {
        const bool branch_taken_0x682b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x682B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682B50u;
        // 0x682b54: 0x8fa617bc  lw          $a2, 0x17BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682b50) {
            ctx->pc = 0x682B64u;
            goto label_682b64;
        }
    }
    ctx->pc = 0x682B58u;
    // 0x682b58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x682b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_682b5c:
    // 0x682b5c: 0xafa217bc  sw          $v0, 0x17BC($sp)
    ctx->pc = 0x682b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6076), GPR_U32(ctx, 2));
    // 0x682b60: 0x8fa617bc  lw          $a2, 0x17BC($sp)
    ctx->pc = 0x682b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6076)));
label_682b64:
    // 0x682b64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x682b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b68: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x682b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b6c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x682b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b70: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x682b70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b74: 0xc1693b0  jal         func_5A4EC0
    ctx->pc = 0x682B74u;
    SET_GPR_U32(ctx, 31, 0x682B7Cu);
    ctx->pc = 0x682B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682B74u;
    // 0x682b78: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EC0u, 0x682B74u, 0x682B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682B7Cu;
label_682b7c:
    // 0x682b7c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x682B7Cu;
    {
        const bool branch_taken_0x682b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682B7Cu;
        // 0x682b80: 0x7bb01850  lq          $s0, 0x1850($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 6224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682b7c) {
            ctx->pc = 0x682BA8u;
            goto label_682ba8;
        }
    }
    ctx->pc = 0x682B84u;
label_682b84:
    // 0x682b84: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x682b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x682b88: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x682b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x682b8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x682b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x682b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x682b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x682b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682b9c: 0xc1693b0  jal         func_5A4EC0
    ctx->pc = 0x682B9Cu;
    SET_GPR_U32(ctx, 31, 0x682BA4u);
    ctx->pc = 0x682BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682B9Cu;
    // 0x682ba0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EC0u, 0x682B9Cu, 0x682BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682BA4u;
label_682ba4:
    // 0x682ba4: 0x7bb01850  lq          $s0, 0x1850($sp)
    ctx->pc = 0x682ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 6224)));
label_682ba8:
    // 0x682ba8: 0x7bb11840  lq          $s1, 0x1840($sp)
    ctx->pc = 0x682ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 6208)));
    // 0x682bac: 0x7bb21830  lq          $s2, 0x1830($sp)
    ctx->pc = 0x682bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 6192)));
    // 0x682bb0: 0x7bb31820  lq          $s3, 0x1820($sp)
    ctx->pc = 0x682bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 6176)));
    // 0x682bb4: 0x7bb41810  lq          $s4, 0x1810($sp)
    ctx->pc = 0x682bb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 6160)));
    // 0x682bb8: 0x7bb51800  lq          $s5, 0x1800($sp)
    ctx->pc = 0x682bb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 6144)));
    // 0x682bbc: 0x7bb617f0  lq          $s6, 0x17F0($sp)
    ctx->pc = 0x682bbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 6128)));
    // 0x682bc0: 0x7bb717e0  lq          $s7, 0x17E0($sp)
    ctx->pc = 0x682bc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 6112)));
    // 0x682bc4: 0x7bbe17d0  lq          $fp, 0x17D0($sp)
    ctx->pc = 0x682bc4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 6096)));
    // 0x682bc8: 0xdfbf17c0  ld          $ra, 0x17C0($sp)
    ctx->pc = 0x682bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 6080)));
    // 0x682bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x682BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682BCCu;
        // 0x682bd0: 0x27bd1860  addiu       $sp, $sp, 0x1860 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 6240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682BD4u;
    // 0x682bd4: 0x0  nop
    ctx->pc = 0x682bd4u;
    // NOP
}
