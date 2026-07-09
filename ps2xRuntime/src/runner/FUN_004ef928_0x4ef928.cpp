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

// Function: FUN_004ef928
// Address: 0x4ef928 - 0x4efdd4
void FUN_004ef928_0x4ef928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ef928_0x4ef928");
#endif

    switch (ctx->pc) {
        case 0x4ef950u: goto label_4ef950;
        case 0x4ef95cu: goto label_4ef95c;
        case 0x4ef97cu: goto label_4ef97c;
        case 0x4ef98cu: goto label_4ef98c;
        case 0x4efa08u: goto label_4efa08;
        case 0x4efa18u: goto label_4efa18;
        case 0x4efa28u: goto label_4efa28;
        case 0x4efa3cu: goto label_4efa3c;
        case 0x4efa58u: goto label_4efa58;
        case 0x4efa78u: goto label_4efa78;
        case 0x4efa88u: goto label_4efa88;
        case 0x4efa98u: goto label_4efa98;
        case 0x4efab8u: goto label_4efab8;
        case 0x4efad0u: goto label_4efad0;
        case 0x4efae0u: goto label_4efae0;
        case 0x4efb20u: goto label_4efb20;
        case 0x4efb34u: goto label_4efb34;
        case 0x4efb9cu: goto label_4efb9c;
        case 0x4efbb0u: goto label_4efbb0;
        case 0x4efbdcu: goto label_4efbdc;
        case 0x4efbf8u: goto label_4efbf8;
        case 0x4efc18u: goto label_4efc18;
        case 0x4efc44u: goto label_4efc44;
        case 0x4efc5cu: goto label_4efc5c;
        case 0x4efc74u: goto label_4efc74;
        case 0x4efc8cu: goto label_4efc8c;
        case 0x4efca4u: goto label_4efca4;
        case 0x4efcb0u: goto label_4efcb0;
        case 0x4efcc0u: goto label_4efcc0;
        case 0x4efcd8u: goto label_4efcd8;
        case 0x4efcecu: goto label_4efcec;
        case 0x4efd08u: goto label_4efd08;
        case 0x4efd94u: goto label_4efd94;
        case 0x4efd9cu: goto label_4efd9c;
        case 0x4efdb0u: goto label_4efdb0;
        default: break;
    }

    ctx->pc = 0x4ef928u;

    // 0x4ef928: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4ef928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4ef92c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4ef92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4ef930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ef930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef934: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4ef934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4ef938: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4ef938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4ef93c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4ef93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4ef940: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4ef940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4ef944: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4ef944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4ef948: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EF948u;
    SET_GPR_U32(ctx, 31, 0x4EF950u);
    ctx->pc = 0x4EF94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF948u;
    // 0x4ef94c: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EF948u, 0x4EF950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF950u;
label_4ef950:
    // 0x4ef950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ef950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef954: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4EF954u;
    SET_GPR_U32(ctx, 31, 0x4EF95Cu);
    ctx->pc = 0x4EF958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF954u;
    // 0x4ef958: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4EF954u, 0x4EF95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF95Cu;
label_4ef95c:
    // 0x4ef95c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4ef95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ef960: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x4ef960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4ef964: 0x14600109  bnez        $v1, . + 4 + (0x109 << 2)
    ctx->pc = 0x4EF964u;
    {
        const bool branch_taken_0x4ef964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF964u;
        // 0x4ef968: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef964) {
            ctx->pc = 0x4EFD8Cu;
            goto label_4efd8c;
        }
    }
    ctx->pc = 0x4EF96Cu;
    // 0x4ef96c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ef96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef970: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ef970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef974: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4EF974u;
    SET_GPR_U32(ctx, 31, 0x4EF97Cu);
    ctx->pc = 0x4EF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF974u;
    // 0x4ef978: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4EF974u, 0x4EF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF97Cu;
label_4ef97c:
    // 0x4ef97c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EF97Cu;
    {
        const bool branch_taken_0x4ef97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ef97c) {
            ctx->pc = 0x4EF980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EF97Cu;
            // 0x4ef980: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EF994u;
            goto label_4ef994;
        }
    }
    ctx->pc = 0x4EF984u;
    // 0x4ef984: 0xc13bc92  jal         func_4EF248
    ctx->pc = 0x4EF984u;
    SET_GPR_U32(ctx, 31, 0x4EF98Cu);
    ctx->pc = 0x4EF988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF984u;
    // 0x4ef988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EF248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EF248u, 0x4EF984u, 0x4EF98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF98Cu;
label_4ef98c:
    // 0x4ef98c: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x4EF98Cu;
    {
        const bool branch_taken_0x4ef98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF98Cu;
        // 0x4ef990: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef98c) {
            ctx->pc = 0x4EFDB4u;
            goto label_4efdb4;
        }
    }
    ctx->pc = 0x4EF994u;
label_4ef994:
    // 0x4ef994: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ef994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ef998: 0x441001d  bgez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4EF998u;
    {
        const bool branch_taken_0x4ef998 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4EF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF998u;
        // 0x4ef99c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef998) {
            ctx->pc = 0x4EFA10u;
            goto label_4efa10;
        }
    }
    ctx->pc = 0x4EF9A0u;
    // 0x4ef9a0: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4ef9a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4ef9a4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ef9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ef9a8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ef9a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ef9ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef9acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef9b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ef9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef9b4: 0x0  nop
    ctx->pc = 0x4ef9b4u;
    // NOP
    // 0x4ef9b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ef9b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ef9bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ef9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ef9c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ef9c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ef9c4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4ef9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4ef9c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ef9c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ef9cc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ef9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ef9d0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4ef9d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4ef9d4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4ef9d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4ef9d8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ef9d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ef9dc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4ef9dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4ef9e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef9e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4ef9e4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4ef9e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ef9e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ef9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef9ec: 0x0  nop
    ctx->pc = 0x4ef9ecu;
    // NOP
    // 0x4ef9f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ef9f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ef9f4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4ef9f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4ef9f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef9f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ef9fc: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x4ef9fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x4efa00: 0xc1402ae  jal         func_500AB8
    ctx->pc = 0x4EFA00u;
    SET_GPR_U32(ctx, 31, 0x4EFA08u);
    ctx->pc = 0x4EFA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA00u;
    // 0x4efa04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x500AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500AB8u, 0x4EFA00u, 0x4EFA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA08u;
label_4efa08:
    // 0x4efa08: 0x144000ea  bnez        $v0, . + 4 + (0xEA << 2)
    ctx->pc = 0x4EFA08u;
    {
        const bool branch_taken_0x4efa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFA08u;
        // 0x4efa0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efa08) {
            ctx->pc = 0x4EFDB4u;
            goto label_4efdb4;
        }
    }
    ctx->pc = 0x4EFA10u;
label_4efa10:
    // 0x4efa10: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EFA10u;
    SET_GPR_U32(ctx, 31, 0x4EFA18u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EFA10u, 0x4EFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA18u;
label_4efa18:
    // 0x4efa18: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EFA18u;
    {
        const bool branch_taken_0x4efa18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efa18) {
            ctx->pc = 0x4EFA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFA18u;
            // 0x4efa1c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFA64u;
            goto label_4efa64;
        }
    }
    ctx->pc = 0x4EFA20u;
    // 0x4efa20: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4EFA20u;
    SET_GPR_U32(ctx, 31, 0x4EFA28u);
    ctx->pc = 0x4EFA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA20u;
    // 0x4efa24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4EFA20u, 0x4EFA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA28u;
label_4efa28:
    // 0x4efa28: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4EFA28u;
    {
        const bool branch_taken_0x4efa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFA28u;
        // 0x4efa2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efa28) {
            ctx->pc = 0x4EFA60u;
            goto label_4efa60;
        }
    }
    ctx->pc = 0x4EFA30u;
    // 0x4efa30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4efa30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efa34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EFA34u;
    SET_GPR_U32(ctx, 31, 0x4EFA3Cu);
    ctx->pc = 0x4EFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA34u;
    // 0x4efa38: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EFA34u, 0x4EFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA3Cu;
label_4efa3c:
    // 0x4efa3c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4efa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4efa40: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4efa40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4efa44: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4efa44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4efa48: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4efa48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efa4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4efa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efa50: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4EFA50u;
    SET_GPR_U32(ctx, 31, 0x4EFA58u);
    ctx->pc = 0x4EFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA50u;
    // 0x4efa54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4EFA50u, 0x4EFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA58u;
label_4efa58:
    // 0x4efa58: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x4EFA58u;
    {
        const bool branch_taken_0x4efa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFA58u;
        // 0x4efa5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efa58) {
            ctx->pc = 0x4EFDB4u;
            goto label_4efdb4;
        }
    }
    ctx->pc = 0x4EFA60u;
label_4efa60:
    // 0x4efa60: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4efa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4efa64:
    // 0x4efa64: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x4efa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x4efa68: 0x44100ad  bgez        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x4EFA68u;
    {
        const bool branch_taken_0x4efa68 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4EFA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFA68u;
        // 0x4efa6c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efa68) {
            ctx->pc = 0x4EFD20u;
            goto label_4efd20;
        }
    }
    ctx->pc = 0x4EFA70u;
    // 0x4efa70: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EFA70u;
    SET_GPR_U32(ctx, 31, 0x4EFA78u);
    ctx->pc = 0x4EFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA70u;
    // 0x4efa74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EFA70u, 0x4EFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA78u;
label_4efa78:
    // 0x4efa78: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EFA78u;
    {
        const bool branch_taken_0x4efa78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efa78) {
            ctx->pc = 0x4EFA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFA78u;
            // 0x4efa7c: 0x9202002e  lbu         $v0, 0x2E($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFAA0u;
            goto label_4efaa0;
        }
    }
    ctx->pc = 0x4EFA80u;
    // 0x4efa80: 0xc13d8d4  jal         func_4F6350
    ctx->pc = 0x4EFA80u;
    SET_GPR_U32(ctx, 31, 0x4EFA88u);
    ctx->pc = 0x4EFA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA80u;
    // 0x4efa84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6350u, 0x4EFA80u, 0x4EFA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA88u;
label_4efa88:
    // 0x4efa88: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EFA88u;
    {
        const bool branch_taken_0x4efa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efa88) {
            ctx->pc = 0x4EFA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFA88u;
            // 0x4efa8c: 0x9202002e  lbu         $v0, 0x2E($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFAA0u;
            goto label_4efaa0;
        }
    }
    ctx->pc = 0x4EFA90u;
    // 0x4efa90: 0xc18ab76  jal         func_62ADD8
    ctx->pc = 0x4EFA90u;
    SET_GPR_U32(ctx, 31, 0x4EFA98u);
    ctx->pc = 0x4EFA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFA90u;
    // 0x4efa94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x4EFA90u, 0x4EFA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFA98u;
label_4efa98:
    // 0x4efa98: 0x28520002  slti        $s2, $v0, 0x2
    ctx->pc = 0x4efa98u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4efa9c: 0x9202002e  lbu         $v0, 0x2E($s0)
    ctx->pc = 0x4efa9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
label_4efaa0:
    // 0x4efaa0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4EFAA0u;
    {
        const bool branch_taken_0x4efaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFAA0u;
        // 0x4efaa4: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efaa0) {
            ctx->pc = 0x4EFAD8u;
            goto label_4efad8;
        }
    }
    ctx->pc = 0x4EFAA8u;
    // 0x4efaa8: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4EFAA8u;
    {
        const bool branch_taken_0x4efaa8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efaa8) {
            ctx->pc = 0x4EFAD8u;
            goto label_4efad8;
        }
    }
    ctx->pc = 0x4EFAB0u;
    // 0x4efab0: 0xc13b9b8  jal         func_4EE6E0
    ctx->pc = 0x4EFAB0u;
    SET_GPR_U32(ctx, 31, 0x4EFAB8u);
    ctx->pc = 0x4EFAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFAB0u;
    // 0x4efab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE6E0u, 0x4EFAB0u, 0x4EFAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFAB8u;
label_4efab8:
    // 0x4efab8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EFAB8u;
    {
        const bool branch_taken_0x4efab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFAB8u;
        // 0x4efabc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efab8) {
            ctx->pc = 0x4EFAD8u;
            goto label_4efad8;
        }
    }
    ctx->pc = 0x4EFAC0u;
    // 0x4efac0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4efac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4efac4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4efac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4efac8: 0xc13bc70  jal         func_4EF1C0
    ctx->pc = 0x4EFAC8u;
    SET_GPR_U32(ctx, 31, 0x4EFAD0u);
    ctx->pc = 0x4EFACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFAC8u;
    // 0x4efacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EF1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EF1C0u, 0x4EFAC8u, 0x4EFAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFAD0u;
label_4efad0:
    // 0x4efad0: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x4EFAD0u;
    {
        const bool branch_taken_0x4efad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFAD0u;
        // 0x4efad4: 0x9602002c  lhu         $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efad0) {
            ctx->pc = 0x4EFD24u;
            goto label_4efd24;
        }
    }
    ctx->pc = 0x4EFAD8u;
label_4efad8:
    // 0x4efad8: 0xc13bf76  jal         func_4EFDD8
    ctx->pc = 0x4EFAD8u;
    SET_GPR_U32(ctx, 31, 0x4EFAE0u);
    ctx->pc = 0x4EFADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFAD8u;
    // 0x4efadc: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EFDD8u, 0x4EFAD8u, 0x4EFAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFAE0u;
label_4efae0:
    // 0x4efae0: 0x9202002e  lbu         $v0, 0x2E($s0)
    ctx->pc = 0x4efae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x4efae4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4EFAE4u;
    {
        const bool branch_taken_0x4efae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFAE4u;
        // 0x4efae8: 0xc7ac0054  lwc1        $f12, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efae4) {
            ctx->pc = 0x4EFB14u;
            goto label_4efb14;
        }
    }
    ctx->pc = 0x4EFAECu;
    // 0x4efaec: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4efaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4efaf0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4efaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4efaf4: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4EFAF4u;
    {
        const bool branch_taken_0x4efaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFAF4u;
        // 0x4efaf8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efaf4) {
            ctx->pc = 0x4EFC20u;
            goto label_4efc20;
        }
    }
    ctx->pc = 0x4EFAFCu;
    // 0x4efafc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4efafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4efb00: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4efb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4efb04: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4efb04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4efb08: 0xa203002f  sb          $v1, 0x2F($s0)
    ctx->pc = 0x4efb08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 3));
    // 0x4efb0c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4EFB0Cu;
    {
        const bool branch_taken_0x4efb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFB0Cu;
        // 0x4efb10: 0xa200002e  sb          $zero, 0x2E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efb0c) {
            ctx->pc = 0x4EFC20u;
            goto label_4efc20;
        }
    }
    ctx->pc = 0x4EFB14u;
label_4efb14:
    // 0x4efb14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4efb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efb18: 0xc13ba08  jal         func_4EE820
    ctx->pc = 0x4EFB18u;
    SET_GPR_U32(ctx, 31, 0x4EFB20u);
    ctx->pc = 0x4EFB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFB18u;
    // 0x4efb1c: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE820u, 0x4EFB18u, 0x4EFB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFB20u;
label_4efb20:
    // 0x4efb20: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x4EFB20u;
    {
        const bool branch_taken_0x4efb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efb20) {
            ctx->pc = 0x4EFB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFB20u;
            // 0x4efb24: 0xa600002c  sh          $zero, 0x2C($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFC20u;
            goto label_4efc20;
        }
    }
    ctx->pc = 0x4EFB28u;
    // 0x4efb28: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4efb28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4efb2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EFB2Cu;
    SET_GPR_U32(ctx, 31, 0x4EFB34u);
    ctx->pc = 0x4EFB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFB2Cu;
    // 0x4efb30: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EFB2Cu, 0x4EFB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFB34u;
label_4efb34:
    // 0x4efb34: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4efb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4efb38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4efb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4efb3c: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4efb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4efb40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4efb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efb44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4efb44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4efb48: 0x3200b  movn        $a0, $zero, $v1
    ctx->pc = 0x4efb48u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x4efb4c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4EFB4Cu;
    {
        const bool branch_taken_0x4efb4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFB4Cu;
        // 0x4efb50: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efb4c) {
            ctx->pc = 0x4EFB78u;
            goto label_4efb78;
        }
    }
    ctx->pc = 0x4EFB54u;
    // 0x4efb54: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4efb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4efb58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4efb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4efb5c: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4efb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4efb60: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4efb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4efb64: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4efb64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4efb68: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4efb68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4efb6c: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4efb6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4efb70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4EFB70u;
    {
        const bool branch_taken_0x4efb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFB70u;
        // 0x4efb74: 0xae23020c  sw          $v1, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efb70) {
            ctx->pc = 0x4EFB88u;
            goto label_4efb88;
        }
    }
    ctx->pc = 0x4EFB78u;
label_4efb78:
    // 0x4efb78: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4efb78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4efb7c: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4efb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4efb80: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4efb80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4efb84: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4efb84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
label_4efb88:
    // 0x4efb88: 0x9602002c  lhu         $v0, 0x2C($s0)
    ctx->pc = 0x4efb88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4efb8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4efb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efb90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4efb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4efb94: 0xc13d8d4  jal         func_4F6350
    ctx->pc = 0x4EFB94u;
    SET_GPR_U32(ctx, 31, 0x4EFB9Cu);
    ctx->pc = 0x4EFB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFB94u;
    // 0x4efb98: 0xa602002c  sh          $v0, 0x2C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6350u, 0x4EFB94u, 0x4EFB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFB9Cu;
label_4efb9c:
    // 0x4efb9c: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4EFB9Cu;
    {
        const bool branch_taken_0x4efb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4efb9c) {
            ctx->pc = 0x4EFBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFB9Cu;
            // 0x4efba0: 0x9602002c  lhu         $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFC24u;
            goto label_4efc24;
        }
    }
    ctx->pc = 0x4EFBA4u;
    // 0x4efba4: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4efba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4efba8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EFBA8u;
    SET_GPR_U32(ctx, 31, 0x4EFBB0u);
    ctx->pc = 0x4EFBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFBA8u;
    // 0x4efbac: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EFBA8u, 0x4EFBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFBB0u;
label_4efbb0:
    // 0x4efbb0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4efbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4efbb4: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4efbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4efbb8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4efbb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4efbbc: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4EFBBCu;
    {
        const bool branch_taken_0x4efbbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4efbbc) {
            ctx->pc = 0x4EFBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFBBCu;
            // 0x4efbc0: 0x9602002c  lhu         $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFC24u;
            goto label_4efc24;
        }
    }
    ctx->pc = 0x4EFBC4u;
    // 0x4efbc4: 0x9202002f  lbu         $v0, 0x2F($s0)
    ctx->pc = 0x4efbc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 47)));
    // 0x4efbc8: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EFBC8u;
    {
        const bool branch_taken_0x4efbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4efbc8) {
            ctx->pc = 0x4EFBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFBC8u;
            // 0x4efbcc: 0x9602002c  lhu         $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFC24u;
            goto label_4efc24;
        }
    }
    ctx->pc = 0x4EFBD0u;
    // 0x4efbd0: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x4efbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4efbd4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4EFBD4u;
    SET_GPR_U32(ctx, 31, 0x4EFBDCu);
    ctx->pc = 0x4EFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFBD4u;
    // 0x4efbd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4EFBD4u, 0x4EFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFBDCu;
label_4efbdc:
    // 0x4efbdc: 0x9603002c  lhu         $v1, 0x2C($s0)
    ctx->pc = 0x4efbdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4efbe0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4efbe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4efbe4: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4EFBE4u;
    {
        const bool branch_taken_0x4efbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efbe4) {
            ctx->pc = 0x4EFBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFBE4u;
            // 0x4efbe8: 0x9602002c  lhu         $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFC24u;
            goto label_4efc24;
        }
    }
    ctx->pc = 0x4EFBECu;
    // 0x4efbec: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4efbecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4efbf0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EFBF0u;
    SET_GPR_U32(ctx, 31, 0x4EFBF8u);
    ctx->pc = 0x4EFBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFBF0u;
    // 0x4efbf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EFBF0u, 0x4EFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFBF8u;
label_4efbf8:
    // 0x4efbf8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4efbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4efbfc: 0x24070098  addiu       $a3, $zero, 0x98
    ctx->pc = 0x4efbfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x4efc00: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4efc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4efc04: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4efc04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4efc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4efc0c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4efc0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4efc10: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EFC10u;
    SET_GPR_U32(ctx, 31, 0x4EFC18u);
    ctx->pc = 0x4EFC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFC10u;
    // 0x4efc14: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EFC10u, 0x4EFC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFC18u;
label_4efc18:
    // 0x4efc18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4efc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4efc1c: 0xa203002e  sb          $v1, 0x2E($s0)
    ctx->pc = 0x4efc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 3));
label_4efc20:
    // 0x4efc20: 0x9602002c  lhu         $v0, 0x2C($s0)
    ctx->pc = 0x4efc20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
label_4efc24:
    // 0x4efc24: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x4EFC24u;
    {
        const bool branch_taken_0x4efc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFC24u;
        // 0x4efc28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efc24) {
            ctx->pc = 0x4EFDA8u;
            goto label_4efda8;
        }
    }
    ctx->pc = 0x4EFC2Cu;
    // 0x4efc2c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4efc2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4efc30: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x4efc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4efc34: 0xc7ad0050  lwc1        $f13, 0x50($sp)
    ctx->pc = 0x4efc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4efc38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4efc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc3c: 0xc13babc  jal         func_4EEAF0
    ctx->pc = 0x4EFC3Cu;
    SET_GPR_U32(ctx, 31, 0x4EFC44u);
    ctx->pc = 0x4EFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFC3Cu;
    // 0x4efc40: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EEAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EEAF0u, 0x4EFC3Cu, 0x4EFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFC44u;
label_4efc44:
    // 0x4efc44: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4EFC44u;
    {
        const bool branch_taken_0x4efc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFC44u;
        // 0x4efc48: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efc44) {
            ctx->pc = 0x4EFD20u;
            goto label_4efd20;
        }
    }
    ctx->pc = 0x4EFC4Cu;
    // 0x4efc4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4efc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4efc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EFC54u;
    SET_GPR_U32(ctx, 31, 0x4EFC5Cu);
    ctx->pc = 0x4EFC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFC54u;
    // 0x4efc58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EFC54u, 0x4EFC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFC5Cu;
label_4efc5c:
    // 0x4efc5c: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x4efc5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4efc60: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x4efc60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4efc64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4efc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4efc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EFC6Cu;
    SET_GPR_U32(ctx, 31, 0x4EFC74u);
    ctx->pc = 0x4EFC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFC6Cu;
    // 0x4efc70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EFC6Cu, 0x4EFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFC74u;
label_4efc74:
    // 0x4efc74: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4efc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4efc78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4efc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc7c: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x4efc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x4efc80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4efc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc84: 0xc139a9e  jal         func_4E6A78
    ctx->pc = 0x4EFC84u;
    SET_GPR_U32(ctx, 31, 0x4EFC8Cu);
    ctx->pc = 0x4EFC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFC84u;
    // 0x4efc88: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6A78u, 0x4EFC84u, 0x4EFC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFC8Cu;
label_4efc8c:
    // 0x4efc8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4efc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4efc90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4efc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4efc94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efc98: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4efc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4efc9c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4EFC9Cu;
    SET_GPR_U32(ctx, 31, 0x4EFCA4u);
    ctx->pc = 0x4EFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFC9Cu;
    // 0x4efca0: 0xa3a20023  sb          $v0, 0x23($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4EFC9Cu, 0x4EFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFCA4u;
label_4efca4:
    // 0x4efca4: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4efca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4efca8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4EFCA8u;
    SET_GPR_U32(ctx, 31, 0x4EFCB0u);
    ctx->pc = 0x4EFCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFCA8u;
    // 0x4efcac: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4EFCA8u, 0x4EFCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFCB0u;
label_4efcb0:
    // 0x4efcb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4efcb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efcb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4efcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efcb8: 0xc13eb4e  jal         func_4FAD38
    ctx->pc = 0x4EFCB8u;
    SET_GPR_U32(ctx, 31, 0x4EFCC0u);
    ctx->pc = 0x4EFCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFCB8u;
    // 0x4efcbc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAD38u, 0x4EFCB8u, 0x4EFCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFCC0u;
label_4efcc0:
    // 0x4efcc0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4EFCC0u;
    {
        const bool branch_taken_0x4efcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFCC0u;
        // 0x4efcc4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efcc0) {
            ctx->pc = 0x4EFCF4u;
            goto label_4efcf4;
        }
    }
    ctx->pc = 0x4EFCC8u;
    // 0x4efcc8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4efcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4efccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4efcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efcd0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4EFCD0u;
    SET_GPR_U32(ctx, 31, 0x4EFCD8u);
    ctx->pc = 0x4EFCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFCD0u;
    // 0x4efcd4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4EFCD0u, 0x4EFCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFCD8u;
label_4efcd8:
    // 0x4efcd8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4efcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4efcdc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4efcdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4efce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efce4: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4EFCE4u;
    SET_GPR_U32(ctx, 31, 0x4EFCECu);
    ctx->pc = 0x4EFCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFCE4u;
    // 0x4efce8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4EFCE4u, 0x4EFCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFCECu;
label_4efcec:
    // 0x4efcec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4EFCECu;
    {
        const bool branch_taken_0x4efcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFCECu;
        // 0x4efcf0: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efcec) {
            ctx->pc = 0x4EFD0Cu;
            goto label_4efd0c;
        }
    }
    ctx->pc = 0x4EFCF4u;
label_4efcf4:
    // 0x4efcf4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4efcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4efcf8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4efcf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efcfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4efcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efd00: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4EFD00u;
    SET_GPR_U32(ctx, 31, 0x4EFD08u);
    ctx->pc = 0x4EFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFD00u;
    // 0x4efd04: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4EFD00u, 0x4EFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFD08u;
label_4efd08:
    // 0x4efd08: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4efd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4efd0c:
    // 0x4efd0c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x4efd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x4efd10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4efd10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efd14: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x4efd14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x4efd18: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4EFD18u;
    {
        const bool branch_taken_0x4efd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFD18u;
        // 0x4efd1c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efd18) {
            ctx->pc = 0x4EFDB4u;
            goto label_4efdb4;
        }
    }
    ctx->pc = 0x4EFD20u;
label_4efd20:
    // 0x4efd20: 0x9602002c  lhu         $v0, 0x2C($s0)
    ctx->pc = 0x4efd20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
label_4efd24:
    // 0x4efd24: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4EFD24u;
    {
        const bool branch_taken_0x4efd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFD24u;
        // 0x4efd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efd24) {
            ctx->pc = 0x4EFDA8u;
            goto label_4efda8;
        }
    }
    ctx->pc = 0x4EFD2Cu;
    // 0x4efd2c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4efd2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4efd30: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4efd30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4efd34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efd34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efd38: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4efd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4efd3c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4efd3cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4efd40: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4efd40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4efd44: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4efd44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4efd48: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4efd48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4efd4c: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4efd4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4efd50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efd50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efd54: 0x0  nop
    ctx->pc = 0x4efd54u;
    // NOP
    // 0x4efd58: 0x0  nop
    ctx->pc = 0x4efd58u;
    // NOP
    // 0x4efd5c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x4efd5cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x4efd60: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4efd60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4efd64: 0x0  nop
    ctx->pc = 0x4efd64u;
    // NOP
    // 0x4efd68: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4EFD68u;
    {
        const bool branch_taken_0x4efd68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4efd68) {
            ctx->pc = 0x4EFD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFD68u;
            // 0x4efd6c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFD70u;
            goto label_4efd70;
        }
    }
    ctx->pc = 0x4EFD70u;
label_4efd70:
    // 0x4efd70: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4efd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4efd74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4efd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4efd78: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4efd78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4efd7c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4efd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4efd80: 0xe6220208  swc1        $f2, 0x208($s1)
    ctx->pc = 0x4efd80u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4efd84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4EFD84u;
    {
        const bool branch_taken_0x4efd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFD84u;
        // 0x4efd88: 0xae230210  sw          $v1, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efd84) {
            ctx->pc = 0x4EFDA4u;
            goto label_4efda4;
        }
    }
    ctx->pc = 0x4EFD8Cu;
label_4efd8c:
    // 0x4efd8c: 0xc13b858  jal         func_4EE160
    ctx->pc = 0x4EFD8Cu;
    SET_GPR_U32(ctx, 31, 0x4EFD94u);
    ctx->pc = 0x4EFD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFD8Cu;
    // 0x4efd90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE160u, 0x4EFD8Cu, 0x4EFD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFD94u;
label_4efd94:
    // 0x4efd94: 0xc1402ae  jal         func_500AB8
    ctx->pc = 0x4EFD94u;
    SET_GPR_U32(ctx, 31, 0x4EFD9Cu);
    ctx->pc = 0x4EFD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFD94u;
    // 0x4efd98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x500AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500AB8u, 0x4EFD94u, 0x4EFD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFD9Cu;
label_4efd9c:
    // 0x4efd9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EFD9Cu;
    {
        const bool branch_taken_0x4efd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFD9Cu;
        // 0x4efda0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efd9c) {
            ctx->pc = 0x4EFDB4u;
            goto label_4efdb4;
        }
    }
    ctx->pc = 0x4EFDA4u;
label_4efda4:
    // 0x4efda4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4efda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4efda8:
    // 0x4efda8: 0xc13b864  jal         func_4EE190
    ctx->pc = 0x4EFDA8u;
    SET_GPR_U32(ctx, 31, 0x4EFDB0u);
    ctx->pc = 0x4EFDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFDA8u;
    // 0x4efdac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE190u, 0x4EFDA8u, 0x4EFDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFDB0u;
label_4efdb0:
    // 0x4efdb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4efdb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4efdb4:
    // 0x4efdb4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4efdb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4efdb8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4efdb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4efdbc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4efdbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4efdc0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4efdc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4efdc4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4efdc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4efdc8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4efdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4efdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x4EFDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFDCCu;
        // 0x4efdd0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EFDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EFDD4u;
}
