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

// Function: FUN_001fc918
// Address: 0x1fc918 - 0x1fca80
void FUN_001fc918_0x1fc918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc918_0x1fc918");
#endif

    switch (ctx->pc) {
        case 0x1fc9c8u: goto label_1fc9c8;
        case 0x1fca58u: goto label_1fca58;
        default: break;
    }

    ctx->pc = 0x1fc918u;

    // 0x1fc918: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1fc918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1fc91c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1fc91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1fc920: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1fc920u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc924: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1fc924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1fc928: 0x26c60020  addiu       $a2, $s6, 0x20
    ctx->pc = 0x1fc928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x1fc92c: 0x26c70024  addiu       $a3, $s6, 0x24
    ctx->pc = 0x1fc92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 36));
    // 0x1fc930: 0x26c80028  addiu       $t0, $s6, 0x28
    ctx->pc = 0x1fc930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 40));
    // 0x1fc934: 0x26c9002c  addiu       $t1, $s6, 0x2C
    ctx->pc = 0x1fc934u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 44));
    // 0x1fc938: 0x26ca0030  addiu       $t2, $s6, 0x30
    ctx->pc = 0x1fc938u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 48));
    // 0x1fc93c: 0x26cb0034  addiu       $t3, $s6, 0x34
    ctx->pc = 0x1fc93cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), 52));
    // 0x1fc940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fc940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc944: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc948: 0x26c20018  addiu       $v0, $s6, 0x18
    ctx->pc = 0x1fc948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x1fc94c: 0x26c3001c  addiu       $v1, $s6, 0x1C
    ctx->pc = 0x1fc94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
    // 0x1fc950: 0x26cc0038  addiu       $t4, $s6, 0x38
    ctx->pc = 0x1fc950u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
    // 0x1fc954: 0x26cd003c  addiu       $t5, $s6, 0x3C
    ctx->pc = 0x1fc954u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), 60));
    // 0x1fc958: 0x26ce0040  addiu       $t6, $s6, 0x40
    ctx->pc = 0x1fc958u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x1fc95c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1fc95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1fc960: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1fc960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1fc964: 0x24a535f0  addiu       $a1, $a1, 0x35F0
    ctx->pc = 0x1fc964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13808));
    // 0x1fc968: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1fc968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1fc96c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc970: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1fc970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1fc974: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1fc974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc978: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1fc978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1fc97c: 0x26c70004  addiu       $a3, $s6, 0x4
    ctx->pc = 0x1fc97cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1fc980: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1fc980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1fc984: 0x26c80008  addiu       $t0, $s6, 0x8
    ctx->pc = 0x1fc984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1fc988: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fc988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fc98c: 0x26c9000c  addiu       $t1, $s6, 0xC
    ctx->pc = 0x1fc98cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x1fc990: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1fc990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1fc994: 0x26ca0010  addiu       $t2, $s6, 0x10
    ctx->pc = 0x1fc994u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1fc998: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1fc998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1fc99c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1fc99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1fc9a0: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1fc9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1fc9a4: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x1fc9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x1fc9a8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1fc9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1fc9ac: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1fc9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1fc9b0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1fc9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1fc9b4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1fc9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1fc9b8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1fc9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1fc9bc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fc9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fc9c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC9C0u;
    SET_GPR_U32(ctx, 31, 0x1FC9C8u);
    ctx->pc = 0x1FC9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC9C0u;
    // 0x1fc9c4: 0x26cb0014  addiu       $t3, $s6, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC9C0u, 0x1FC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9C8u;
label_1fc9c8:
    // 0x1fc9c8: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FC9C8u;
    {
        const bool branch_taken_0x1fc9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc9c8) {
            ctx->pc = 0x1FC9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC9C8u;
            // 0x1fc9cc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCA5Cu;
            goto label_1fca5c;
        }
    }
    ctx->pc = 0x1FC9D0u;
    // 0x1fc9d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fc9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc9d4: 0x8ed50018  lw          $s5, 0x18($s6)
    ctx->pc = 0x1fc9d4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x1fc9d8: 0x8ed4001c  lw          $s4, 0x1C($s6)
    ctx->pc = 0x1fc9d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x1fc9dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc9e0: 0x8ed30020  lw          $s3, 0x20($s6)
    ctx->pc = 0x1fc9e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x1fc9e4: 0x24a53748  addiu       $a1, $a1, 0x3748
    ctx->pc = 0x1fc9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14152));
    // 0x1fc9e8: 0x8ed20024  lw          $s2, 0x24($s6)
    ctx->pc = 0x1fc9e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x1fc9ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc9f0: 0x8ec20028  lw          $v0, 0x28($s6)
    ctx->pc = 0x1fc9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x1fc9f4: 0x8ec3002c  lw          $v1, 0x2C($s6)
    ctx->pc = 0x1fc9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1fc9f8: 0x8ecc0030  lw          $t4, 0x30($s6)
    ctx->pc = 0x1fc9f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x1fc9fc: 0x8ecd0034  lw          $t5, 0x34($s6)
    ctx->pc = 0x1fc9fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1fca00: 0x8ece0038  lw          $t6, 0x38($s6)
    ctx->pc = 0x1fca00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x1fca04: 0x8ecf003c  lw          $t7, 0x3C($s6)
    ctx->pc = 0x1fca04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x1fca08: 0x8ed00040  lw          $s0, 0x40($s6)
    ctx->pc = 0x1fca08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
    // 0x1fca0c: 0x8ed10000  lw          $s1, 0x0($s6)
    ctx->pc = 0x1fca0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1fca10: 0x8ecb0014  lw          $t3, 0x14($s6)
    ctx->pc = 0x1fca10u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x1fca14: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x1fca14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1fca18: 0x8ec80008  lw          $t0, 0x8($s6)
    ctx->pc = 0x1fca18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1fca1c: 0x8ec9000c  lw          $t1, 0xC($s6)
    ctx->pc = 0x1fca1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x1fca20: 0x8eca0010  lw          $t2, 0x10($s6)
    ctx->pc = 0x1fca20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1fca24: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x1fca24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x1fca28: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1fca28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1fca2c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1fca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1fca30: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1fca30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1fca34: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1fca34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1fca38: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1fca38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1fca3c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1fca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1fca40: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x1fca40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x1fca44: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1fca44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1fca48: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x1fca48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x1fca4c: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x1fca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x1fca50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FCA50u;
    SET_GPR_U32(ctx, 31, 0x1FCA58u);
    ctx->pc = 0x1FCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCA50u;
    // 0x1fca54: 0xafb10058  sw          $s1, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FCA50u, 0x1FCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA58u;
label_1fca58:
    // 0x1fca58: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1fca58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1fca5c:
    // 0x1fca5c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1fca5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fca60: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1fca60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fca64: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1fca64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fca68: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1fca68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fca6c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1fca6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fca70: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1fca70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fca74: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fca74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fca78: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA78u;
        // 0x1fca7c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCA80u;
}
