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

// Function: FUN_00789050
// Address: 0x789050 - 0x7891b0
void FUN_00789050_0x789050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789050_0x789050");
#endif

    switch (ctx->pc) {
        case 0x78916cu: goto label_78916c;
        default: break;
    }

    ctx->pc = 0x789050u;

    // 0x789050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x789050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x789054: 0x44056000  mfc1        $a1, $f12
    ctx->pc = 0x789054u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x789058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78905c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x78905cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789060: 0x3c077f80  lui         $a3, 0x7F80
    ctx->pc = 0x789060u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32640 << 16));
    // 0x789064: 0xc71024  and         $v0, $a2, $a3
    ctx->pc = 0x789064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x789068: 0x21dc3  sra         $v1, $v0, 23
    ctx->pc = 0x789068u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 23));
    // 0x78906c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x78906Cu;
    {
        const bool branch_taken_0x78906c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x789070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78906Cu;
        // 0x789070: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78906c) {
            ctx->pc = 0x7890E0u;
            goto label_7890e0;
        }
    }
    ctx->pc = 0x789074u;
    // 0x789074: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x789074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x789078: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x789078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x78907c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x78907cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x789080: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x789080u;
    {
        const bool branch_taken_0x789080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789080u;
        // 0x789084: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789080) {
            ctx->pc = 0x789098u;
            goto label_789098;
        }
    }
    ctx->pc = 0x789088u;
    // 0x789088: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x789088u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78908c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x78908Cu;
    {
        const bool branch_taken_0x78908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x789090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78908Cu;
        // 0x789090: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78908c) {
            ctx->pc = 0x7891A8u;
            goto label_7891a8;
        }
    }
    ctx->pc = 0x789094u;
    // 0x789094: 0x0  nop
    ctx->pc = 0x789094u;
    // NOP
label_789098:
    // 0x789098: 0x3c014c00  lui         $at, 0x4C00
    ctx->pc = 0x789098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19456 << 16));
    // 0x78909c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78909cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7890a0: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x7890a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7890a4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7890a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7890a8: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x7890a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x7890ac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7890acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7890b0: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x7890b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x7890b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7890b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7890b8: 0x31dc3  sra         $v1, $v1, 23
    ctx->pc = 0x7890b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 23));
    // 0x7890bc: 0x34423cb0  ori         $v0, $v0, 0x3CB0
    ctx->pc = 0x7890bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15536);
    // 0x7890c0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7890c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7890c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7890C4u;
    {
        const bool branch_taken_0x7890c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7890C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7890C4u;
        // 0x7890c8: 0x2463ffe7  addiu       $v1, $v1, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7890c4) {
            ctx->pc = 0x7890E0u;
            goto label_7890e0;
        }
    }
    ctx->pc = 0x7890CCu;
    // 0x7890cc: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x7890ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x7890d0: 0x34214260  ori         $at, $at, 0x4260
    ctx->pc = 0x7890d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16992);
    // 0x7890d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7890d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7890d8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7890D8u;
    {
        const bool branch_taken_0x7890d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7890DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7890D8u;
        // 0x7890dc: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7890d8) {
            ctx->pc = 0x7891A0u;
            goto label_7891a0;
        }
    }
    ctx->pc = 0x7890E0u;
label_7890e0:
    // 0x7890e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7890e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7890e4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7890E4u;
    {
        const bool branch_taken_0x7890e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7890E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7890E4u;
        // 0x7890e8: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7890e4) {
            ctx->pc = 0x7890F8u;
            goto label_7890f8;
        }
    }
    ctx->pc = 0x7890ECu;
    // 0x7890ec: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x7890ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7890f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7890F0u;
    {
        const bool branch_taken_0x7890f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7890F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7890F0u;
        // 0x7890f4: 0x46021000  add.s       $f0, $f2, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7890f0) {
            ctx->pc = 0x7891A0u;
            goto label_7891a0;
        }
    }
    ctx->pc = 0x7890F8u;
label_7890f8:
    // 0x7890f8: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x7890f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x7890fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7890FCu;
    {
        const bool branch_taken_0x7890fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7890fc) {
            ctx->pc = 0x789154u;
            goto label_789154;
        }
    }
    ctx->pc = 0x789104u;
    // 0x789104: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x789104u;
    {
        const bool branch_taken_0x789104 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x789108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789104u;
        // 0x789108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789104) {
            ctx->pc = 0x789130u;
            goto label_789130;
        }
    }
    ctx->pc = 0x78910Cu;
    // 0x78910c: 0x3c02807f  lui         $v0, 0x807F
    ctx->pc = 0x78910cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32895 << 16));
    // 0x789110: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x789110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x789114: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x789114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x789118: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x789118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x78911c: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x78911cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x789120: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x789120u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x789124: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x789124u;
    {
        const bool branch_taken_0x789124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x789128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789124u;
        // 0x789128: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x789124) {
            ctx->pc = 0x7891A8u;
            goto label_7891a8;
        }
    }
    ctx->pc = 0x78912Cu;
    // 0x78912c: 0x0  nop
    ctx->pc = 0x78912cu;
    // NOP
label_789130:
    // 0x789130: 0x2862ffe8  slti        $v0, $v1, -0x18
    ctx->pc = 0x789130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967272) ? 1 : 0);
    // 0x789134: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x789134u;
    {
        const bool branch_taken_0x789134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x789138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789134u;
        // 0x789138: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x789134) {
            ctx->pc = 0x789174u;
            goto label_789174;
        }
    }
    ctx->pc = 0x78913Cu;
    // 0x78913c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x78913cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x789140: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x789140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x789144: 0x34214260  ori         $at, $at, 0x4260
    ctx->pc = 0x789144u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16992);
    // 0x789148: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x789148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x78914c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78914Cu;
    {
        const bool branch_taken_0x78914c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78914c) {
            ctx->pc = 0x789160u;
            goto label_789160;
        }
    }
    ctx->pc = 0x789154u;
label_789154:
    // 0x789154: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x789154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x789158: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x789158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x78915c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x78915cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_789160:
    // 0x789160: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x789160u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x789164: 0xc1e246c  jal         func_7891B0
    ctx->pc = 0x789164u;
    SET_GPR_U32(ctx, 31, 0x78916Cu);
    ctx->pc = 0x789168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789164u;
    // 0x789168: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7891B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7891B0u, 0x789164u, 0x78916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78916Cu;
label_78916c:
    // 0x78916c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x78916Cu;
    {
        const bool branch_taken_0x78916c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x789170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78916Cu;
        // 0x789170: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78916c) {
            ctx->pc = 0x7891A0u;
            goto label_7891a0;
        }
    }
    ctx->pc = 0x789174u;
label_789174:
    // 0x789174: 0x24630019  addiu       $v1, $v1, 0x19
    ctx->pc = 0x789174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x789178: 0x3c02807f  lui         $v0, 0x807F
    ctx->pc = 0x789178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32895 << 16));
    // 0x78917c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x78917cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x789180: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x789180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x789184: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x789184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x789188: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x789188u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x78918c: 0x3c013300  lui         $at, 0x3300
    ctx->pc = 0x78918cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13056 << 16));
    // 0x789190: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x789190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x789194: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x789194u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x789198: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x789198u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x78919c: 0x0  nop
    ctx->pc = 0x78919cu;
    // NOP
label_7891a0:
    // 0x7891a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7891a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7891a4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x7891a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7891a8:
    // 0x7891a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7891A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7891ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7891A8u;
        // 0x7891ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7891A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7891B0u;
}
