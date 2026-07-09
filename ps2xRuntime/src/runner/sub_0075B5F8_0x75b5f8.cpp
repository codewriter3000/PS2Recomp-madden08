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

// Function: sub_0075B5F8
// Address: 0x75b5f8 - 0x75ba78
void sub_0075B5F8_0x75b5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075B5F8_0x75b5f8");
#endif

    switch (ctx->pc) {
        case 0x75b660u: goto label_75b660;
        case 0x75b684u: goto label_75b684;
        case 0x75b698u: goto label_75b698;
        case 0x75b6a4u: goto label_75b6a4;
        case 0x75b728u: goto label_75b728;
        case 0x75b748u: goto label_75b748;
        case 0x75b794u: goto label_75b794;
        case 0x75b7bcu: goto label_75b7bc;
        case 0x75b7f8u: goto label_75b7f8;
        case 0x75b824u: goto label_75b824;
        case 0x75b850u: goto label_75b850;
        case 0x75b898u: goto label_75b898;
        case 0x75b8c0u: goto label_75b8c0;
        case 0x75b8e8u: goto label_75b8e8;
        case 0x75b8fcu: goto label_75b8fc;
        case 0x75b908u: goto label_75b908;
        case 0x75b9a4u: goto label_75b9a4;
        case 0x75b9c4u: goto label_75b9c4;
        default: break;
    }

    ctx->pc = 0x75b5f8u;

    // 0x75b5f8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x75b5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x75b5fc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x75b5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x75b600: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x75b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x75b604: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x75b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x75b608: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75b608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b60c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x75b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x75b610: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x75b610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b614: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x75b614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x75b618: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x75b618u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b61c: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x75b61cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x75b620: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x75b620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b624: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x75b624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x75b628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75b628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b62c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x75b62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x75b630: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x75b630u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x75b634: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x75b634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x75b638: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x75b638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x75b63c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x75b63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x75b640: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x75b640u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x75b644: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x75b644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b648: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x75b648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x75b64c: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x75b64cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75b650: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x75b650u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x75b654: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x75b654u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x75b658: 0xc1f4dd2  jal         func_7D3748
    ctx->pc = 0x75B658u;
    SET_GPR_U32(ctx, 31, 0x75B660u);
    ctx->pc = 0x75B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B658u;
    // 0x75b65c: 0x63200  sll         $a2, $a2, 8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3748u, 0x75B658u, 0x75B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B660u;
label_75b660:
    // 0x75b660: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x75b660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b664: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x75b664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x75b668: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x75b668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x75b66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75b66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b670: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x75b670u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75b674: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x75b674u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x75b678: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x75b678u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x75b67c: 0xc1f4dd2  jal         func_7D3748
    ctx->pc = 0x75B67Cu;
    SET_GPR_U32(ctx, 31, 0x75B684u);
    ctx->pc = 0x75B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B67Cu;
    // 0x75b680: 0x63200  sll         $a2, $a2, 8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3748u, 0x75B67Cu, 0x75B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B684u;
label_75b684:
    // 0x75b684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b688: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x75b688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b68c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x75b68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b690: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x75B690u;
    SET_GPR_U32(ctx, 31, 0x75B698u);
    ctx->pc = 0x75B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B690u;
    // 0x75b694: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x75B690u, 0x75B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B698u;
label_75b698:
    // 0x75b698: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x75b698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x75b69c: 0xc1f4d4a  jal         func_7D3528
    ctx->pc = 0x75B69Cu;
    SET_GPR_U32(ctx, 31, 0x75B6A4u);
    ctx->pc = 0x75B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B69Cu;
    // 0x75b6a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3528u, 0x75B69Cu, 0x75B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B6A4u;
label_75b6a4:
    // 0x75b6a4: 0x8f83d178  lw          $v1, -0x2E88($gp)
    ctx->pc = 0x75b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955384)));
    // 0x75b6a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b6ac: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x75B6ACu;
    {
        const bool branch_taken_0x75b6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x75B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B6ACu;
        // 0x75b6b0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b6ac) {
            ctx->pc = 0x75B6DCu;
            goto label_75b6dc;
        }
    }
    ctx->pc = 0x75B6B4u;
    // 0x75b6b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75B6B4u;
    {
        const bool branch_taken_0x75b6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B6B4u;
        // 0x75b6b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b6b4) {
            ctx->pc = 0x75B6CCu;
            goto label_75b6cc;
        }
    }
    ctx->pc = 0x75B6BCu;
    // 0x75b6bc: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x75B6BCu;
    {
        const bool branch_taken_0x75b6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B6BCu;
        // 0x75b6c0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b6bc) {
            ctx->pc = 0x75B730u;
            goto label_75b730;
        }
    }
    ctx->pc = 0x75B6C4u;
    // 0x75b6c4: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x75B6C4u;
    {
        const bool branch_taken_0x75b6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B6C4u;
        // 0x75b6c8: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b6c4) {
            ctx->pc = 0x75BA1Cu;
            goto label_75ba1c;
        }
    }
    ctx->pc = 0x75B6CCu;
label_75b6cc:
    // 0x75b6cc: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x75B6CCu;
    {
        const bool branch_taken_0x75b6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x75B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B6CCu;
        // 0x75b6d0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b6cc) {
            ctx->pc = 0x75B86Cu;
            goto label_75b86c;
        }
    }
    ctx->pc = 0x75B6D4u;
    // 0x75b6d4: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x75B6D4u;
    {
        const bool branch_taken_0x75b6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B6D4u;
        // 0x75b6d8: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b6d4) {
            ctx->pc = 0x75BA1Cu;
            goto label_75ba1c;
        }
    }
    ctx->pc = 0x75B6DCu;
label_75b6dc:
    // 0x75b6dc: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x75b6dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75b6e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x75b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x75b6e4: 0x3c01457f  lui         $at, 0x457F
    ctx->pc = 0x75b6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17791 << 16));
    // 0x75b6e8: 0x3421f000  ori         $at, $at, 0xF000
    ctx->pc = 0x75b6e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61440);
    // 0x75b6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75b6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75b6f0: 0x34040  sll         $t0, $v1, 1
    ctx->pc = 0x75b6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x75b6f4: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x75b6f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x75b6f8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x75b6f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x75b6fc: 0x25030007  addiu       $v1, $t0, 0x7
    ctx->pc = 0x75b6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x75b700: 0x2508000e  addiu       $t0, $t0, 0xE
    ctx->pc = 0x75b700u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14));
    // 0x75b704: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x75b704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x75b708: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x75b708u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
    // 0x75b70c: 0x840c3  sra         $t0, $t0, 3
    ctx->pc = 0x75b70cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 3));
    // 0x75b710: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b710u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75b714: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75b714u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75b718: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75b718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b71c: 0x8e860030  lw          $a2, 0x30($s4)
    ctx->pc = 0x75b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b720: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75B720u;
    SET_GPR_U32(ctx, 31, 0x75B728u);
    ctx->pc = 0x75B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B720u;
    // 0x75b724: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75B720u, 0x75B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B728u;
label_75b728:
    // 0x75b728: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x75B728u;
    {
        const bool branch_taken_0x75b728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B728u;
        // 0x75b72c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b728) {
            ctx->pc = 0x75BA18u;
            goto label_75ba18;
        }
    }
    ctx->pc = 0x75B730u;
label_75b730:
    // 0x75b730: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x75b730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75b734: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x75b734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b738: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x75b738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75b73c: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x75B73Cu;
    {
        const bool branch_taken_0x75b73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B73Cu;
        // 0x75b740: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b73c) {
            ctx->pc = 0x75BA14u;
            goto label_75ba14;
        }
    }
    ctx->pc = 0x75B744u;
    // 0x75b744: 0x0  nop
    ctx->pc = 0x75b744u;
    // NOP
label_75b748:
    // 0x75b748: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x75B748u;
    {
        const bool branch_taken_0x75b748 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x75b748) {
            ctx->pc = 0x75B76Cu;
            goto label_75b76c;
        }
    }
    ctx->pc = 0x75B750u;
    // 0x75b750: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x75B750u;
    {
        const bool branch_taken_0x75b750 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B750u;
        // 0x75b754: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b750) {
            ctx->pc = 0x75B79Cu;
            goto label_75b79c;
        }
    }
    ctx->pc = 0x75B758u;
    // 0x75b758: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x75b758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x75b75c: 0x8e850030  lw          $a1, 0x30($s4)
    ctx->pc = 0x75b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b760: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x75b760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b764: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x75B764u;
    {
        const bool branch_taken_0x75b764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B764u;
        // 0x75b768: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b764) {
            ctx->pc = 0x75B780u;
            goto label_75b780;
        }
    }
    ctx->pc = 0x75B76Cu;
label_75b76c:
    // 0x75b76c: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x75B76Cu;
    {
        const bool branch_taken_0x75b76c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B76Cu;
        // 0x75b770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b76c) {
            ctx->pc = 0x75B7C4u;
            goto label_75b7c4;
        }
    }
    ctx->pc = 0x75B774u;
    // 0x75b774: 0x8e850030  lw          $a1, 0x30($s4)
    ctx->pc = 0x75b774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b778: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x75b778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b77c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75b77cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_75b780:
    // 0x75b780: 0x8e470030  lw          $a3, 0x30($s2)
    ctx->pc = 0x75b780u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x75b784: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x75b784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x75b788: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x75b788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x75b78c: 0xc1d6c34  jal         func_75B0D0
    ctx->pc = 0x75B78Cu;
    SET_GPR_U32(ctx, 31, 0x75B794u);
    ctx->pc = 0x75B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B78Cu;
    // 0x75b790: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75B0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75B0D0u, 0x75B78Cu, 0x75B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B794u;
label_75b794:
    // 0x75b794: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x75B794u;
    {
        const bool branch_taken_0x75b794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B794u;
        // 0x75b798: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b794) {
            ctx->pc = 0x75B854u;
            goto label_75b854;
        }
    }
    ctx->pc = 0x75B79Cu;
label_75b79c:
    // 0x75b79c: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x75b79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x75b7a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75b7a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b7a4: 0x8e850030  lw          $a1, 0x30($s4)
    ctx->pc = 0x75b7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b7a8: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x75b7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b7ac: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x75b7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x75b7b0: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x75b7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x75b7b4: 0xc1d6c34  jal         func_75B0D0
    ctx->pc = 0x75B7B4u;
    SET_GPR_U32(ctx, 31, 0x75B7BCu);
    ctx->pc = 0x75B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B7B4u;
    // 0x75b7b8: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75B0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75B0D0u, 0x75B7B4u, 0x75B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B7BCu;
label_75b7bc:
    // 0x75b7bc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x75B7BCu;
    {
        const bool branch_taken_0x75b7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B7BCu;
        // 0x75b7c0: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b7bc) {
            ctx->pc = 0x75B854u;
            goto label_75b854;
        }
    }
    ctx->pc = 0x75B7C4u;
label_75b7c4:
    // 0x75b7c4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75b7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b7c8: 0x8e860030  lw          $a2, 0x30($s4)
    ctx->pc = 0x75b7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b7cc: 0x3c01457f  lui         $at, 0x457F
    ctx->pc = 0x75b7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17791 << 16));
    // 0x75b7d0: 0x3421f000  ori         $at, $at, 0xF000
    ctx->pc = 0x75b7d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61440);
    // 0x75b7d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75b7d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75b7d8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x75b7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x75b7dc: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x75b7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x75b7e0: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x75b7e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x75b7e4: 0x4600a124  .word       0x4600A124                   # cvt.w.s     $f4, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b7e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75b7e8: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75b7e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75b7ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75b7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b7f0: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75B7F0u;
    SET_GPR_U32(ctx, 31, 0x75B7F8u);
    ctx->pc = 0x75B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B7F0u;
    // 0x75b7f4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75B7F0u, 0x75B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B7F8u;
label_75b7f8:
    // 0x75b7f8: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b7fc: 0x8e860030  lw          $a2, 0x30($s4)
    ctx->pc = 0x75b7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b800: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x75b800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x75b804: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x75b804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x75b808: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x75b808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x75b80c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x75b80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x75b810: 0x4600a124  .word       0x4600A124                   # cvt.w.s     $f4, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b810u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75b814: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75b814u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75b818: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75b818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b81c: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75B81Cu;
    SET_GPR_U32(ctx, 31, 0x75B824u);
    ctx->pc = 0x75B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B81Cu;
    // 0x75b820: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75B81Cu, 0x75B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B824u;
label_75b824:
    // 0x75b824: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75b824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b828: 0x8e860030  lw          $a2, 0x30($s4)
    ctx->pc = 0x75b828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b82c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x75b82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x75b830: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x75b830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x75b834: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x75b834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x75b838: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x75b838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x75b83c: 0x4600a124  .word       0x4600A124                   # cvt.w.s     $f4, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75b83cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75b840: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75b840u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75b844: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75b844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b848: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75B848u;
    SET_GPR_U32(ctx, 31, 0x75B850u);
    ctx->pc = 0x75B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B848u;
    // 0x75b84c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75B848u, 0x75B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B850u;
label_75b850:
    // 0x75b850: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x75b850u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_75b854:
    // 0x75b854: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x75b854u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x75b858: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x75b858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75b85c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x75B85Cu;
    {
        const bool branch_taken_0x75b85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B85Cu;
        // 0x75b860: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b85c) {
            ctx->pc = 0x75B748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75b748;
        }
    }
    ctx->pc = 0x75B864u;
    // 0x75b864: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x75B864u;
    {
        const bool branch_taken_0x75b864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B864u;
        // 0x75b868: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b864) {
            ctx->pc = 0x75BA18u;
            goto label_75ba18;
        }
    }
    ctx->pc = 0x75B86Cu;
label_75b86c:
    // 0x75b86c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x75b86cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75b870: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x75b870u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75b874: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x75b874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75b878: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x75B878u;
    {
        const bool branch_taken_0x75b878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B878u;
        // 0x75b87c: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b878) {
            ctx->pc = 0x75BA14u;
            goto label_75ba14;
        }
    }
    ctx->pc = 0x75B880u;
    // 0x75b880: 0x3c15ff80  lui         $s5, 0xFF80
    ctx->pc = 0x75b880u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65408 << 16));
    // 0x75b884: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x75b884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x75b888: 0x36b50001  ori         $s5, $s5, 0x1
    ctx->pc = 0x75b888u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
    // 0x75b88c: 0x24170015  addiu       $s7, $zero, 0x15
    ctx->pc = 0x75b88cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x75b890: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x75b890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75b894: 0x3c1e0092  lui         $fp, 0x92
    ctx->pc = 0x75b894u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)146 << 16));
label_75b898:
    // 0x75b898: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x75b898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75b89c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75b89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b8a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x75b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x75b8a4: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x75b8a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75b8a8: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x75b8a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x75b8ac: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x75b8acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x75b8b0: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x75b8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x75b8b4: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x75b8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x75b8b8: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x75B8B8u;
    SET_GPR_U32(ctx, 31, 0x75B8C0u);
    ctx->pc = 0x75B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B8B8u;
    // 0x75b8bc: 0x63200  sll         $a2, $a2, 8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x75B8B8u, 0x75B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B8C0u;
label_75b8c0:
    // 0x75b8c0: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x75b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b8c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x75b8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b8c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x75b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x75b8cc: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x75b8ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75b8d0: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x75b8d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x75b8d4: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x75b8d4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x75b8d8: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x75b8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x75b8dc: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x75b8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x75b8e0: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x75B8E0u;
    SET_GPR_U32(ctx, 31, 0x75B8E8u);
    ctx->pc = 0x75B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B8E0u;
    // 0x75b8e4: 0x63200  sll         $a2, $a2, 8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x75B8E0u, 0x75B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B8E8u;
label_75b8e8:
    // 0x75b8e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x75b8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b8ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75b8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b8f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x75b8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b8f4: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x75B8F4u;
    SET_GPR_U32(ctx, 31, 0x75B8FCu);
    ctx->pc = 0x75B8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B8F4u;
    // 0x75b8f8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x75B8F4u, 0x75B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B8FCu;
label_75b8fc:
    // 0x75b8fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75b8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b900: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x75B900u;
    SET_GPR_U32(ctx, 31, 0x75B908u);
    ctx->pc = 0x75B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B900u;
    // 0x75b904: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x75B900u, 0x75B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B908u;
label_75b908:
    // 0x75b908: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x75b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x75b90c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75B90Cu;
    {
        const bool branch_taken_0x75b90c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x75B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B90Cu;
        // 0x75b910: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b90c) {
            ctx->pc = 0x75B91Cu;
            goto label_75b91c;
        }
    }
    ctx->pc = 0x75B914u;
    // 0x75b914: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x75B914u;
    {
        const bool branch_taken_0x75b914 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x75b914) {
            ctx->pc = 0x75B918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B914u;
            // 0x75b918: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B948u;
            goto label_75b948;
        }
    }
    ctx->pc = 0x75B91Cu;
label_75b91c:
    // 0x75b91c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x75b91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75b920: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x75B920u;
    {
        const bool branch_taken_0x75b920 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B920u;
        // 0x75b924: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b920) {
            ctx->pc = 0x75B934u;
            goto label_75b934;
        }
    }
    ctx->pc = 0x75B928u;
    // 0x75b928: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x75b928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x75b92c: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x75B92Cu;
    {
        const bool branch_taken_0x75b92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75b92c) {
            ctx->pc = 0x75B930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B92Cu;
            // 0x75b930: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B9C8u;
            goto label_75b9c8;
        }
    }
    ctx->pc = 0x75B934u;
label_75b934:
    // 0x75b934: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x75b934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x75b938: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x75b938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x75b93c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x75b93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x75b940: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x75B940u;
    {
        const bool branch_taken_0x75b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B940u;
        // 0x75b944: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b940) {
            ctx->pc = 0x75B9C4u;
            goto label_75b9c4;
        }
    }
    ctx->pc = 0x75B948u;
label_75b948:
    // 0x75b948: 0x12650004  beq         $s3, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x75B948u;
    {
        const bool branch_taken_0x75b948 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 5));
        ctx->pc = 0x75B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B948u;
        // 0x75b94c: 0x9382d177  lbu         $v0, -0x2E89($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955383)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b948) {
            ctx->pc = 0x75B95Cu;
            goto label_75b95c;
        }
    }
    ctx->pc = 0x75B950u;
    // 0x75b950: 0x5677001d  bnel        $s3, $s7, . + 4 + (0x1D << 2)
    ctx->pc = 0x75B950u;
    {
        const bool branch_taken_0x75b950 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        if (branch_taken_0x75b950) {
            ctx->pc = 0x75B954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B950u;
            // 0x75b954: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B9C8u;
            goto label_75b9c8;
        }
    }
    ctx->pc = 0x75B958u;
    // 0x75b958: 0x9382d177  lbu         $v0, -0x2E89($gp)
    ctx->pc = 0x75b958u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955383)));
label_75b95c:
    // 0x75b95c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x75B95Cu;
    {
        const bool branch_taken_0x75b95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B95Cu;
        // 0x75b960: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b95c) {
            ctx->pc = 0x75B9C8u;
            goto label_75b9c8;
        }
    }
    ctx->pc = 0x75B964u;
    // 0x75b964: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x75b964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x75b968: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x75b968u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75b96c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75b970: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x75b970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x75b974: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x75b974u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x75b978: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x75b978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x75b97c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x75b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x75b980: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x75b980u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x75b984: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75b984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75b988: 0x16650008  bne         $s3, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x75B988u;
    {
        const bool branch_taken_0x75b988 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 5));
        ctx->pc = 0x75B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B988u;
        // 0x75b98c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b988) {
            ctx->pc = 0x75B9ACu;
            goto label_75b9ac;
        }
    }
    ctx->pc = 0x75B990u;
    // 0x75b990: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x75b990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x75b994: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b998: 0x2445d9e0  addiu       $a1, $v0, -0x2620
    ctx->pc = 0x75b998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957536));
    // 0x75b99c: 0xc1f0b92  jal         func_7C2E48
    ctx->pc = 0x75B99Cu;
    SET_GPR_U32(ctx, 31, 0x75B9A4u);
    ctx->pc = 0x75B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B99Cu;
    // 0x75b9a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2E48u, 0x75B99Cu, 0x75B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B9A4u;
label_75b9a4:
    // 0x75b9a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x75B9A4u;
    {
        const bool branch_taken_0x75b9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B9A4u;
        // 0x75b9a8: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b9a4) {
            ctx->pc = 0x75B9C8u;
            goto label_75b9c8;
        }
    }
    ctx->pc = 0x75B9ACu;
label_75b9ac:
    // 0x75b9ac: 0x56770006  bnel        $s3, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x75B9ACu;
    {
        const bool branch_taken_0x75b9ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        if (branch_taken_0x75b9ac) {
            ctx->pc = 0x75B9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75B9ACu;
            // 0x75b9b0: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75B9C8u;
            goto label_75b9c8;
        }
    }
    ctx->pc = 0x75B9B4u;
    // 0x75b9b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75b9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b9b8: 0x27c5d9d0  addiu       $a1, $fp, -0x2630
    ctx->pc = 0x75b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957520));
    // 0x75b9bc: 0xc1f0b92  jal         func_7C2E48
    ctx->pc = 0x75B9BCu;
    SET_GPR_U32(ctx, 31, 0x75B9C4u);
    ctx->pc = 0x75B9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75B9BCu;
    // 0x75b9c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2E48u, 0x75B9BCu, 0x75B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75B9C4u;
label_75b9c4:
    // 0x75b9c4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75b9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_75b9c8:
    // 0x75b9c8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x75b9c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x75b9cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x75b9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75b9d0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x75b9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x75b9d4: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x75b9d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x75b9d8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x75b9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75b9dc: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x75b9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b9e0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x75b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x75b9e4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x75b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x75b9e8: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x75b9e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x75b9ec: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x75b9ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x75b9f0: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75b9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75b9f4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x75b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x75b9f8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x75b9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x75b9fc: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x75b9fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x75ba00: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x75ba00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x75ba04: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x75ba04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75ba08: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x75ba08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75ba0c: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x75BA0Cu;
    {
        const bool branch_taken_0x75ba0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BA0Cu;
        // 0x75ba10: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ba0c) {
            ctx->pc = 0x75B898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75b898;
        }
    }
    ctx->pc = 0x75BA14u;
label_75ba14:
    // 0x75ba14: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x75ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_75ba18:
    // 0x75ba18: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x75ba18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_75ba1c:
    // 0x75ba1c: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75ba1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75ba20: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x75ba20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x75ba24: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x75ba24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x75ba28: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x75ba28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x75ba2c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x75ba2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x75ba30: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x75ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x75ba34: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x75ba34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75ba38: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x75ba38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x75ba3c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x75ba3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x75ba40: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x75ba40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x75ba44: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x75ba44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x75ba48: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x75ba48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75ba4c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x75ba4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75ba50: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x75ba50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75ba54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x75ba54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x75ba58: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x75ba58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75ba5c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x75ba5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75ba60: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x75ba60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75ba64: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x75ba64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75ba68: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x75ba68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x75ba6c: 0x3e00008  jr          $ra
    ctx->pc = 0x75BA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BA6Cu;
        // 0x75ba70: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75BA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75BA74u;
    // 0x75ba74: 0x0  nop
    ctx->pc = 0x75ba74u;
    // NOP
}
