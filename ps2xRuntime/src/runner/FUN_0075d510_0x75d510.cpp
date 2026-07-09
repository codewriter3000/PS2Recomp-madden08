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

// Function: FUN_0075d510
// Address: 0x75d510 - 0x75d660
void FUN_0075d510_0x75d510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075d510_0x75d510");
#endif

    switch (ctx->pc) {
        case 0x75d5c8u: goto label_75d5c8;
        case 0x75d654u: goto label_75d654;
        default: break;
    }

    ctx->pc = 0x75d510u;

    // 0x75d510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75d510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75d514: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x75d514u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d51c: 0x2546042c  addiu       $a2, $t2, 0x42C
    ctx->pc = 0x75d51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 1068));
    // 0x75d520: 0x25470430  addiu       $a3, $t2, 0x430
    ctx->pc = 0x75d520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 1072));
    // 0x75d524: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x75d524u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d528: 0x8d4b0010  lw          $t3, 0x10($t2)
    ctx->pc = 0x75d528u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x75d52c: 0x2558002c  addiu       $t8, $t2, 0x2C
    ctx->pc = 0x75d52cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 10), 44));
    // 0x75d530: 0xc5400018  lwc1        $f0, 0x18($t2)
    ctx->pc = 0x75d530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d534: 0x254f0030  addiu       $t7, $t2, 0x30
    ctx->pc = 0x75d534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x75d538: 0xb18c0  sll         $v1, $t3, 3
    ctx->pc = 0x75d538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x75d53c: 0x25650001  addiu       $a1, $t3, 0x1
    ctx->pc = 0x75d53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x75d540: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x75d540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x75d544: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x75d544u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x75d548: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x75d548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x75d54c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x75d54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x75d550: 0xc54821  addu        $t1, $a2, $a1
    ctx->pc = 0x75d550u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x75d554: 0x25640002  addiu       $a0, $t3, 0x2
    ctx->pc = 0x75d554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x75d558: 0xc540001c  lwc1        $f0, 0x1C($t2)
    ctx->pc = 0x75d558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d55c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x75d55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x75d560: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x75d560u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x75d564: 0x25620003  addiu       $v0, $t3, 0x3
    ctx->pc = 0x75d564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
    // 0x75d568: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75d568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75d56c: 0xc44021  addu        $t0, $a2, $a0
    ctx->pc = 0x75d56cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x75d570: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x75d570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x75d574: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x75d574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x75d578: 0xc5400018  lwc1        $f0, 0x18($t2)
    ctx->pc = 0x75d578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d57c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x75d57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x75d580: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x75d580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x75d584: 0x254e0034  addiu       $t6, $t2, 0x34
    ctx->pc = 0x75d584u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 52));
    // 0x75d588: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x75d588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x75d58c: 0x254d0038  addiu       $t5, $t2, 0x38
    ctx->pc = 0x75d58cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 56));
    // 0x75d590: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x75d590u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d594: 0x34198000  ori         $t9, $zero, 0x8000
    ctx->pc = 0x75d594u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75d598: 0xc5400024  lwc1        $f0, 0x24($t2)
    ctx->pc = 0x75d598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d59c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x75d59cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75d5a0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x75d5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x75d5a4: 0xc5410020  lwc1        $f1, 0x20($t2)
    ctx->pc = 0x75d5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d5a8: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x75d5a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x75d5ac: 0xc540001c  lwc1        $f0, 0x1C($t2)
    ctx->pc = 0x75d5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d5b0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x75d5b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x75d5b4: 0xc5410020  lwc1        $f1, 0x20($t2)
    ctx->pc = 0x75d5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d5b8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x75d5b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x75d5bc: 0xc5400024  lwc1        $f0, 0x24($t2)
    ctx->pc = 0x75d5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d5c0: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x75d5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x75d5c4: 0x0  nop
    ctx->pc = 0x75d5c4u;
    // NOP
label_75d5c8:
    // 0x75d5c8: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x75d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x75d5cc: 0x12b182b  sltu        $v1, $t1, $t3
    ctx->pc = 0x75d5ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x75d5d0: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x75d5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d5d4: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x75d5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d5d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x75d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x75d5dc: 0x3200b  movn        $a0, $zero, $v1
    ctx->pc = 0x75d5dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x75d5e0: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x75d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x75d5e4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x75d5e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x75d5e8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x75d5e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x75d5ec: 0x2d650004  sltiu       $a1, $t3, 0x4
    ctx->pc = 0x75d5ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x75d5f0: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x75d5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x75d5f4: 0xc5800004  lwc1        $f0, 0x4($t4)
    ctx->pc = 0x75d5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d5f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x75d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x75d5fc: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x75d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x75d600: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x75d600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x75d604: 0x8d430010  lw          $v1, 0x10($t2)
    ctx->pc = 0x75d604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x75d608: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x75d608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d60c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x75d60cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x75d610: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x75d610u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x75d614: 0x1c31821  addu        $v1, $t6, $v1
    ctx->pc = 0x75d614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x75d618: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75d618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75d61c: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x75d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x75d620: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x75d620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x75d624: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x75d624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x75d628: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x75d628u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x75d62c: 0x8d430010  lw          $v1, 0x10($t2)
    ctx->pc = 0x75d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x75d630: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x75d630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x75d634: 0x14a0ffe4  bnez        $a1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x75D634u;
    {
        const bool branch_taken_0x75d634 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x75D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D634u;
        // 0x75d638: 0xad430010  sw          $v1, 0x10($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d634) {
            ctx->pc = 0x75D5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d5c8;
        }
    }
    ctx->pc = 0x75D63Cu;
    // 0x75d63c: 0x8d42000c  lw          $v0, 0xC($t2)
    ctx->pc = 0x75d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x75d640: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x75d640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75d644: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x75D644u;
    {
        const bool branch_taken_0x75d644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D644u;
        // 0x75d648: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d644) {
            ctx->pc = 0x75D658u;
            goto label_75d658;
        }
    }
    ctx->pc = 0x75D64Cu;
    // 0x75d64c: 0xc1d74d0  jal         func_75D340
    ctx->pc = 0x75D64Cu;
    SET_GPR_U32(ctx, 31, 0x75D654u);
    ctx->pc = 0x75D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D64Cu;
    // 0x75d650: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D340u, 0x75D64Cu, 0x75D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D654u;
label_75d654:
    // 0x75d654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75d658:
    // 0x75d658: 0x3e00008  jr          $ra
    ctx->pc = 0x75D658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D658u;
        // 0x75d65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D660u;
}
