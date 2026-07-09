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

// Function: sub_0066B868
// Address: 0x66b868 - 0x66d230
void sub_0066B868_0x66b868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066B868_0x66b868");
#endif

    switch (ctx->pc) {
        case 0x66b8b0u: goto label_66b8b0;
        case 0x66b8c8u: goto label_66b8c8;
        case 0x66bba8u: goto label_66bba8;
        case 0x66bc08u: goto label_66bc08;
        case 0x66bc9cu: goto label_66bc9c;
        case 0x66bcb4u: goto label_66bcb4;
        case 0x66bcd0u: goto label_66bcd0;
        case 0x66bd0cu: goto label_66bd0c;
        case 0x66bd28u: goto label_66bd28;
        case 0x66bd40u: goto label_66bd40;
        case 0x66bebcu: goto label_66bebc;
        case 0x66bf1cu: goto label_66bf1c;
        case 0x66bfa0u: goto label_66bfa0;
        case 0x66bfb8u: goto label_66bfb8;
        case 0x66c130u: goto label_66c130;
        case 0x66c190u: goto label_66c190;
        case 0x66c1fcu: goto label_66c1fc;
        case 0x66c214u: goto label_66c214;
        case 0x66c348u: goto label_66c348;
        case 0x66c3a8u: goto label_66c3a8;
        case 0x66c418u: goto label_66c418;
        case 0x66c430u: goto label_66c430;
        case 0x66c5e8u: goto label_66c5e8;
        case 0x66c648u: goto label_66c648;
        case 0x66c6bcu: goto label_66c6bc;
        case 0x66c6f4u: goto label_66c6f4;
        case 0x66c744u: goto label_66c744;
        case 0x66c75cu: goto label_66c75c;
        case 0x66c8e0u: goto label_66c8e0;
        case 0x66c940u: goto label_66c940;
        case 0x66c9a4u: goto label_66c9a4;
        case 0x66c9bcu: goto label_66c9bc;
        case 0x66cb2cu: goto label_66cb2c;
        case 0x66cb8cu: goto label_66cb8c;
        case 0x66cc00u: goto label_66cc00;
        case 0x66cc18u: goto label_66cc18;
        case 0x66cdd0u: goto label_66cdd0;
        case 0x66ce30u: goto label_66ce30;
        case 0x66ceb0u: goto label_66ceb0;
        case 0x66cec8u: goto label_66cec8;
        case 0x66d088u: goto label_66d088;
        case 0x66d0e8u: goto label_66d0e8;
        case 0x66d154u: goto label_66d154;
        case 0x66d18cu: goto label_66d18c;
        case 0x66d1dcu: goto label_66d1dc;
        case 0x66d214u: goto label_66d214;
        default: break;
    }

    ctx->pc = 0x66b868u;

    // 0x66b868: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x66b868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x66b86c: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x66b86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
    // 0x66b870: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x66b870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
    // 0x66b874: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66b874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b878: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x66b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
    // 0x66b87c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66b87cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b880: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x66b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
    // 0x66b884: 0x27a50220  addiu       $a1, $sp, 0x220
    ctx->pc = 0x66b884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x66b888: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66b888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66b88c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66b88cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b890: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x66b890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
    // 0x66b894: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x66b894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
    // 0x66b898: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x66b898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
    // 0x66b89c: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x66b89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
    // 0x66b8a0: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x66b8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
    // 0x66b8a4: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x66b8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x66b8a8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66B8A8u;
    SET_GPR_U32(ctx, 31, 0x66B8B0u);
    ctx->pc = 0x66B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B8A8u;
    // 0x66b8ac: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66B8A8u, 0x66B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B8B0u;
label_66b8b0:
    // 0x66b8b0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66b8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66b8b4: 0x8fa60220  lw          $a2, 0x220($sp)
    ctx->pc = 0x66b8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x66b8b8: 0x24a54710  addiu       $a1, $a1, 0x4710
    ctx->pc = 0x66b8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18192));
    // 0x66b8bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66b8bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b8c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66B8C0u;
    SET_GPR_U32(ctx, 31, 0x66B8C8u);
    ctx->pc = 0x66B8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B8C0u;
    // 0x66b8c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66B8C0u, 0x66B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B8C8u;
label_66b8c8:
    // 0x66b8c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66b8c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b8cc: 0x146000d0  bnez        $v1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x66B8CCu;
    {
        const bool branch_taken_0x66b8cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B8CCu;
        // 0x66b8d0: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b8cc) {
            ctx->pc = 0x66BC10u;
            goto label_66bc10;
        }
    }
    ctx->pc = 0x66B8D4u;
    // 0x66b8d4: 0x3c036172  lui         $v1, 0x6172
    ctx->pc = 0x66b8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24946 << 16));
    // 0x66b8d8: 0x3c056c31  lui         $a1, 0x6C31
    ctx->pc = 0x66b8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27697 << 16));
    // 0x66b8dc: 0x3c066673  lui         $a2, 0x6673
    ctx->pc = 0x66b8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26227 << 16));
    // 0x66b8e0: 0x3c086370  lui         $t0, 0x6370
    ctx->pc = 0x66b8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25456 << 16));
    // 0x66b8e4: 0x3c09706f  lui         $t1, 0x706F
    ctx->pc = 0x66b8e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28783 << 16));
    // 0x66b8e8: 0x3c0a726f  lui         $t2, 0x726F
    ctx->pc = 0x66b8e8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29295 << 16));
    // 0x66b8ec: 0x3c0b666f  lui         $t3, 0x666F
    ctx->pc = 0x66b8ecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)26223 << 16));
    // 0x66b8f0: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x66b8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
    // 0x66b8f4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x66b8f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x66b8f8: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x66b8f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    // 0x66b8fc: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x66b8fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
    // 0x66b900: 0x35297374  ori         $t1, $t1, 0x7374
    ctx->pc = 0x66b900u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)29556);
    // 0x66b904: 0x354a7374  ori         $t2, $t2, 0x7374
    ctx->pc = 0x66b904u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29556);
    // 0x66b908: 0x356b7374  ori         $t3, $t3, 0x7374
    ctx->pc = 0x66b908u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29556);
    // 0x66b90c: 0x3c026170  lui         $v0, 0x6170
    ctx->pc = 0x66b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
    // 0x66b910: 0x3c047931  lui         $a0, 0x7931
    ctx->pc = 0x66b910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31025 << 16));
    // 0x66b914: 0x3c077370  lui         $a3, 0x7370
    ctx->pc = 0x66b914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29552 << 16));
    // 0x66b918: 0x3c0c746f  lui         $t4, 0x746F
    ctx->pc = 0x66b918u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)29807 << 16));
    // 0x66b91c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x66b91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x66b920: 0x34847374  ori         $a0, $a0, 0x7374
    ctx->pc = 0x66b920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29556);
    // 0x66b924: 0x34e77374  ori         $a3, $a3, 0x7374
    ctx->pc = 0x66b924u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29556);
    // 0x66b928: 0x358c7374  ori         $t4, $t4, 0x7374
    ctx->pc = 0x66b928u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)29556);
    // 0x66b92c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x66b92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x66b930: 0x3c0d7a6f  lui         $t5, 0x7A6F
    ctx->pc = 0x66b930u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)31343 << 16));
    // 0x66b934: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x66b934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x66b938: 0x3c0e6332  lui         $t6, 0x6332
    ctx->pc = 0x66b938u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)25394 << 16));
    // 0x66b93c: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x66b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x66b940: 0x3c036132  lui         $v1, 0x6132
    ctx->pc = 0x66b940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24882 << 16));
    // 0x66b944: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x66b944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x66b948: 0x3c0f6333  lui         $t7, 0x6333
    ctx->pc = 0x66b948u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)25395 << 16));
    // 0x66b94c: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x66b94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x66b950: 0x3c056433  lui         $a1, 0x6433
    ctx->pc = 0x66b950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25651 << 16));
    // 0x66b954: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x66b954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x66b958: 0x3c066334  lui         $a2, 0x6334
    ctx->pc = 0x66b958u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25396 << 16));
    // 0x66b95c: 0xafab0098  sw          $t3, 0x98($sp)
    ctx->pc = 0x66b95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 11));
    // 0x66b960: 0x3c106434  lui         $s0, 0x6434
    ctx->pc = 0x66b960u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25652 << 16));
    // 0x66b964: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66b964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66b968: 0x3c086174  lui         $t0, 0x6174
    ctx->pc = 0x66b968u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24948 << 16));
    // 0x66b96c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x66b96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x66b970: 0x3c096167  lui         $t1, 0x6167
    ctx->pc = 0x66b970u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24935 << 16));
    // 0x66b974: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x66b974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x66b978: 0x3c0a7074  lui         $t2, 0x7074
    ctx->pc = 0x66b978u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28788 << 16));
    // 0x66b97c: 0xafac00a8  sw          $t4, 0xA8($sp)
    ctx->pc = 0x66b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 12));
    // 0x66b980: 0x3c0b6661  lui         $t3, 0x6661
    ctx->pc = 0x66b980u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)26209 << 16));
    // 0x66b984: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x66b984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x66b988: 0x35ad7374  ori         $t5, $t5, 0x7374
    ctx->pc = 0x66b988u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)29556);
    // 0x66b98c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66b990: 0x35ce7374  ori         $t6, $t6, 0x7374
    ctx->pc = 0x66b990u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)29556);
    // 0x66b994: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x66b994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x66b998: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x66b998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
    // 0x66b99c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x66b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x66b9a0: 0x35ef7374  ori         $t7, $t7, 0x7374
    ctx->pc = 0x66b9a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)29556);
    // 0x66b9a4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x66b9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x66b9a8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x66b9a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x66b9ac: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x66b9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x66b9b0: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x66b9b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    // 0x66b9b4: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x66b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x66b9b8: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x66b9b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
    // 0x66b9bc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x66b9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x66b9c0: 0x35297374  ori         $t1, $t1, 0x7374
    ctx->pc = 0x66b9c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)29556);
    // 0x66b9c4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x66b9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x66b9c8: 0x354a4354  ori         $t2, $t2, 0x4354
    ctx->pc = 0x66b9c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)17236);
    // 0x66b9cc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66b9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66b9d0: 0x356b4354  ori         $t3, $t3, 0x4354
    ctx->pc = 0x66b9d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17236);
    // 0x66b9d4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x66b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x66b9d8: 0x36107374  ori         $s0, $s0, 0x7374
    ctx->pc = 0x66b9d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29556);
    // 0x66b9dc: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x66b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x66b9e0: 0x3c156673  lui         $s5, 0x6673
    ctx->pc = 0x66b9e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)26227 << 16));
    // 0x66b9e4: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x66b9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x66b9e8: 0x36b54354  ori         $s5, $s5, 0x4354
    ctx->pc = 0x66b9e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)17236);
    // 0x66b9ec: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x66b9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x66b9f0: 0x3c147070  lui         $s4, 0x7070
    ctx->pc = 0x66b9f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)28784 << 16));
    // 0x66b9f4: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x66b9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x66b9f8: 0x3c136170  lui         $s3, 0x6170
    ctx->pc = 0x66b9f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24944 << 16));
    // 0x66b9fc: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x66b9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x66ba00: 0x3c126172  lui         $s2, 0x6172
    ctx->pc = 0x66ba00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24946 << 16));
    // 0x66ba04: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x66ba04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x66ba08: 0x3c117a72  lui         $s1, 0x7A72
    ctx->pc = 0x66ba08u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)31346 << 16));
    // 0x66ba0c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x66ba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x66ba10: 0x3c0c3274  lui         $t4, 0x3274
    ctx->pc = 0x66ba10u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)12916 << 16));
    // 0x66ba14: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x66ba14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x66ba18: 0x3c076474  lui         $a3, 0x6474
    ctx->pc = 0x66ba18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25716 << 16));
    // 0x66ba1c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x66ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x66ba20: 0x3c046466  lui         $a0, 0x6466
    ctx->pc = 0x66ba20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25702 << 16));
    // 0x66ba24: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x66ba24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x66ba28: 0x3c026f74  lui         $v0, 0x6F74
    ctx->pc = 0x66ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28532 << 16));
    // 0x66ba2c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66ba2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66ba30: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x66ba30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66ba34: 0x34e74354  ori         $a3, $a3, 0x4354
    ctx->pc = 0x66ba34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17236);
    // 0x66ba38: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x66ba38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x66ba3c: 0x34844354  ori         $a0, $a0, 0x4354
    ctx->pc = 0x66ba3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17236);
    // 0x66ba40: 0xafad00b8  sw          $t5, 0xB8($sp)
    ctx->pc = 0x66ba40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 13));
    // 0x66ba44: 0x34424354  ori         $v0, $v0, 0x4354
    ctx->pc = 0x66ba44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17236);
    // 0x66ba48: 0xafae00c8  sw          $t6, 0xC8($sp)
    ctx->pc = 0x66ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 14));
    // 0x66ba4c: 0x36944354  ori         $s4, $s4, 0x4354
    ctx->pc = 0x66ba4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)17236);
    // 0x66ba50: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x66ba50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x66ba54: 0x36734354  ori         $s3, $s3, 0x4354
    ctx->pc = 0x66ba54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)17236);
    // 0x66ba58: 0xafaf00e8  sw          $t7, 0xE8($sp)
    ctx->pc = 0x66ba58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 15));
    // 0x66ba5c: 0x36524354  ori         $s2, $s2, 0x4354
    ctx->pc = 0x66ba5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)17236);
    // 0x66ba60: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x66ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x66ba64: 0x36314354  ori         $s1, $s1, 0x4354
    ctx->pc = 0x66ba64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)17236);
    // 0x66ba68: 0xafa60108  sw          $a2, 0x108($sp)
    ctx->pc = 0x66ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 6));
    // 0x66ba6c: 0x358c4354  ori         $t4, $t4, 0x4354
    ctx->pc = 0x66ba6cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17236);
    // 0x66ba70: 0xafa80128  sw          $t0, 0x128($sp)
    ctx->pc = 0x66ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 8));
    // 0x66ba74: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66ba78: 0xafa90138  sw          $t1, 0x138($sp)
    ctx->pc = 0x66ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 9));
    // 0x66ba7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66ba7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66ba80: 0xafaa0148  sw          $t2, 0x148($sp)
    ctx->pc = 0x66ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 10));
    // 0x66ba84: 0x27ad01f0  addiu       $t5, $sp, 0x1F0
    ctx->pc = 0x66ba84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x66ba88: 0xafab0158  sw          $t3, 0x158($sp)
    ctx->pc = 0x66ba88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 11));
    // 0x66ba8c: 0x27ae0200  addiu       $t6, $sp, 0x200
    ctx->pc = 0x66ba8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x66ba90: 0xafb00118  sw          $s0, 0x118($sp)
    ctx->pc = 0x66ba90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 16));
    // 0x66ba94: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x66ba94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66ba98: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x66ba98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x66ba9c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x66ba9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66baa0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x66baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x66baa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66baa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66baa8: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x66baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x66baac: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x66baacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bab0: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x66bab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x66bab4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66bab4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bab8: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x66bab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x66babc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66babcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bac0: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x66bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x66bac4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x66bac4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bac8: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x66bac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x66bacc: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x66baccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x66bad0: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x66bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x66bad4: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x66bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x66bad8: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x66bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x66badc: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x66badcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x66bae0: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x66bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x66bae4: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x66bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x66bae8: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x66bae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x66baec: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x66baecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x66baf0: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x66baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x66baf4: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x66baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x66baf8: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x66baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x66bafc: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x66bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x66bb00: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x66bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x66bb04: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x66bb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x66bb08: 0xafb50168  sw          $s5, 0x168($sp)
    ctx->pc = 0x66bb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 21));
    // 0x66bb0c: 0xafa701c8  sw          $a3, 0x1C8($sp)
    ctx->pc = 0x66bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 7));
    // 0x66bb10: 0xafa401d8  sw          $a0, 0x1D8($sp)
    ctx->pc = 0x66bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 4));
    // 0x66bb14: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x66bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    // 0x66bb18: 0xafb40178  sw          $s4, 0x178($sp)
    ctx->pc = 0x66bb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 20));
    // 0x66bb1c: 0xafb30188  sw          $s3, 0x188($sp)
    ctx->pc = 0x66bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 19));
    // 0x66bb20: 0xafb20198  sw          $s2, 0x198($sp)
    ctx->pc = 0x66bb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 18));
    // 0x66bb24: 0xafb101a8  sw          $s1, 0x1A8($sp)
    ctx->pc = 0x66bb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 17));
    // 0x66bb28: 0xafac01b8  sw          $t4, 0x1B8($sp)
    ctx->pc = 0x66bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 12));
    // 0x66bb2c: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x66bb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x66bb30: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x66bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x66bb34: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x66bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x66bb38: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x66bb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
    // 0x66bb3c: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x66bb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x66bb40: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x66bb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x66bb44: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x66bb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x66bb48: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x66bb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    // 0x66bb4c: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x66bb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x66bb50: 0xafa001a0  sw          $zero, 0x1A0($sp)
    ctx->pc = 0x66bb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 0));
    // 0x66bb54: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x66bb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x66bb58: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x66bb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x66bb5c: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x66bb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x66bb60: 0xafa001c0  sw          $zero, 0x1C0($sp)
    ctx->pc = 0x66bb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
    // 0x66bb64: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x66bb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x66bb68: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x66bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x66bb6c: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x66bb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x66bb70: 0xafa001e0  sw          $zero, 0x1E0($sp)
    ctx->pc = 0x66bb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
    // 0x66bb74: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x66bb74u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x66bb78: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x66bb78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x66bb7c: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x66bb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x66bb80: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x66bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x66bb84: 0xafa00208  sw          $zero, 0x208($sp)
    ctx->pc = 0x66bb84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 0));
    // 0x66bb88: 0xafa20200  sw          $v0, 0x200($sp)
    ctx->pc = 0x66bb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
    // 0x66bb8c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x66bb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x66bb90: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x66bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x66bb94: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66bb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66bb98: 0x8f87a408  lw          $a3, -0x5BF8($gp)
    ctx->pc = 0x66bb98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943752)));
    // 0x66bb9c: 0xafa3020c  sw          $v1, 0x20C($sp)
    ctx->pc = 0x66bb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 3));
    // 0x66bba0: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x66BBA0u;
    SET_GPR_U32(ctx, 31, 0x66BBA8u);
    ctx->pc = 0x66BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BBA0u;
    // 0x66bba4: 0xafaf0210  sw          $t7, 0x210($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x66BBA0u, 0x66BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BBA8u;
label_66bba8:
    // 0x66bba8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66bba8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bbac: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BBACu;
    {
        const bool branch_taken_0x66bbac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BBACu;
        // 0x66bbb0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bbac) {
            ctx->pc = 0x66BBCCu;
            goto label_66bbcc;
        }
    }
    ctx->pc = 0x66BBB4u;
    // 0x66bbb4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BBB4u;
    {
        const bool branch_taken_0x66bbb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BBB4u;
        // 0x66bbb8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bbb4) {
            ctx->pc = 0x66BBCCu;
            goto label_66bbcc;
        }
    }
    ctx->pc = 0x66BBBCu;
    // 0x66bbbc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BBBCu;
    {
        const bool branch_taken_0x66bbbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BBBCu;
        // 0x66bbc0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bbbc) {
            ctx->pc = 0x66BBCCu;
            goto label_66bbcc;
        }
    }
    ctx->pc = 0x66BBC4u;
    // 0x66bbc4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BBC4u;
    {
        const bool branch_taken_0x66bbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BBC4u;
        // 0x66bbc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bbc4) {
            ctx->pc = 0x66BBD0u;
            goto label_66bbd0;
        }
    }
    ctx->pc = 0x66BBCCu;
label_66bbcc:
    // 0x66bbcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bbd0:
    // 0x66bbd0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66BBD0u;
    {
        const bool branch_taken_0x66bbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BBD0u;
        // 0x66bbd4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bbd0) {
            ctx->pc = 0x66BC0Cu;
            goto label_66bc0c;
        }
    }
    ctx->pc = 0x66BBD8u;
    // 0x66bbd8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66bbd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66bbdc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66bbdcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66bbe0: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66bbe0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66bbe4: 0x8fa70220  lw          $a3, 0x220($sp)
    ctx->pc = 0x66bbe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x66bbe8: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66bbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66bbec: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66bbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bbf0: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66bbf0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66bbf4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66bbf4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66bbf8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66bbf8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66bbfc: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66bbfcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BC00u;
    SET_GPR_U32(ctx, 31, 0x66BC08u);
    ctx->pc = 0x66BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BC00u;
    // 0x66bc04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BC00u, 0x66BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BC08u;
label_66bc08:
    // 0x66bc08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66bc08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66bc0c:
    // 0x66bc0c: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x66bc0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_66bc10:
    // 0x66bc10: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66bc10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc14: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x66bc14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x66bc18: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x66bc18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x66bc1c: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x66bc1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x66bc20: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x66bc20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x66bc24: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x66bc24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x66bc28: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x66bc28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x66bc2c: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x66bc2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x66bc30: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x66bc30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x66bc34: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x66bc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x66bc38: 0x3e00008  jr          $ra
    ctx->pc = 0x66BC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BC38u;
        // 0x66bc3c: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66BC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66BC40u;
    // 0x66bc40: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x66bc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x66bc44: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x66bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x66bc48: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x66bc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x66bc4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x66bc4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc50: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x66bc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x66bc54: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66bc54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc58: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x66bc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x66bc5c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x66bc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x66bc60: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x66bc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x66bc64: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x66bc64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc68: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x66bc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x66bc6c: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x66bc6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x66bc70: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66bc74: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66bc74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc78: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x66bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x66bc7c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x66bc7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc80: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x66bc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x66bc84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x66bc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66bc88: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x66bc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x66bc8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x66bc8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc90: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x66bc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x66bc94: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66BC94u;
    SET_GPR_U32(ctx, 31, 0x66BC9Cu);
    ctx->pc = 0x66BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BC94u;
    // 0x66bc98: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66BC94u, 0x66BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BC9Cu;
label_66bc9c:
    // 0x66bc9c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bca4: 0x24a54cc0  addiu       $a1, $a1, 0x4CC0
    ctx->pc = 0x66bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19648));
    // 0x66bca8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x66bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x66bcac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BCACu;
    SET_GPR_U32(ctx, 31, 0x66BCB4u);
    ctx->pc = 0x66BCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BCACu;
    // 0x66bcb0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BCACu, 0x66BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BCB4u;
label_66bcb4:
    // 0x66bcb4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bcb8: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x66bcb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x66bcbc: 0x24a54d00  addiu       $a1, $a1, 0x4D00
    ctx->pc = 0x66bcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19712));
    // 0x66bcc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bcc4: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x66bcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x66bcc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BCC8u;
    SET_GPR_U32(ctx, 31, 0x66BCD0u);
    ctx->pc = 0x66BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BCC8u;
    // 0x66bccc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BCC8u, 0x66BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BCD0u;
label_66bcd0:
    // 0x66bcd0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x66BCD0u;
    {
        const bool branch_taken_0x66bcd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BCD0u;
        // 0x66bcd4: 0x202a80a  movz        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bcd0) {
            ctx->pc = 0x66BCECu;
            goto label_66bcec;
        }
    }
    ctx->pc = 0x66BCD8u;
    // 0x66bcd8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66bcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bcdc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bce0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x66bce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66bce4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x66BCE4u;
    {
        const bool branch_taken_0x66bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BCE4u;
        // 0x66bce8: 0x24a54d40  addiu       $a1, $a1, 0x4D40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bce4) {
            ctx->pc = 0x66BCFCu;
            goto label_66bcfc;
        }
    }
    ctx->pc = 0x66BCECu;
label_66bcec:
    // 0x66bcec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66bcecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bcf0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bcf4: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x66bcf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66bcf8: 0x24a54fc0  addiu       $a1, $a1, 0x4FC0
    ctx->pc = 0x66bcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20416));
label_66bcfc:
    // 0x66bcfc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x66bcfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BD04u;
    SET_GPR_U32(ctx, 31, 0x66BD0Cu);
    ctx->pc = 0x66BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BD04u;
    // 0x66bd08: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BD04u, 0x66BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BD0Cu;
label_66bd0c:
    // 0x66bd0c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x66BD0Cu;
    {
        const bool branch_taken_0x66bd0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD0Cu;
        // 0x66bd10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd0c) {
            ctx->pc = 0x66BD28u;
            goto label_66bd28;
        }
    }
    ctx->pc = 0x66BD14u;
    // 0x66bd14: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x66bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x66bd18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd1c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x66bd1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x66bd20: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x66BD20u;
    SET_GPR_U32(ctx, 31, 0x66BD28u);
    ctx->pc = 0x66BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BD20u;
    // 0x66bd24: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x66BD20u, 0x66BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BD28u;
label_66bd28:
    // 0x66bd28: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BD28u;
    {
        const bool branch_taken_0x66bd28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD28u;
        // 0x66bd2c: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd28) {
            ctx->pc = 0x66BD40u;
            goto label_66bd40;
        }
    }
    ctx->pc = 0x66BD30u;
    // 0x66bd30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd34: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x66bd34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x66bd38: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x66BD38u;
    SET_GPR_U32(ctx, 31, 0x66BD40u);
    ctx->pc = 0x66BD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BD38u;
    // 0x66bd3c: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x66BD38u, 0x66BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BD40u;
label_66bd40:
    // 0x66bd40: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BD40u;
    {
        const bool branch_taken_0x66bd40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD40u;
        // 0x66bd44: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd40) {
            ctx->pc = 0x66BD60u;
            goto label_66bd60;
        }
    }
    ctx->pc = 0x66BD48u;
    // 0x66bd48: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BD48u;
    {
        const bool branch_taken_0x66bd48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD48u;
        // 0x66bd4c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd48) {
            ctx->pc = 0x66BD60u;
            goto label_66bd60;
        }
    }
    ctx->pc = 0x66BD50u;
    // 0x66bd50: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BD50u;
    {
        const bool branch_taken_0x66bd50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD50u;
        // 0x66bd54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd50) {
            ctx->pc = 0x66BD60u;
            goto label_66bd60;
        }
    }
    ctx->pc = 0x66BD58u;
    // 0x66bd58: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BD58u;
    {
        const bool branch_taken_0x66bd58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD58u;
        // 0x66bd5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd58) {
            ctx->pc = 0x66BD64u;
            goto label_66bd64;
        }
    }
    ctx->pc = 0x66BD60u;
label_66bd60:
    // 0x66bd60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bd64:
    // 0x66bd64: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x66BD64u;
    {
        const bool branch_taken_0x66bd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD64u;
        // 0x66bd68: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd64) {
            ctx->pc = 0x66BF20u;
            goto label_66bf20;
        }
    }
    ctx->pc = 0x66BD6Cu;
    // 0x66bd6c: 0x3c077270  lui         $a3, 0x7270
    ctx->pc = 0x66bd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29296 << 16));
    // 0x66bd70: 0x34e76370  ori         $a3, $a3, 0x6370
    ctx->pc = 0x66bd70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25456);
    // 0x66bd74: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x66bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x66bd78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x66bd78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd7c: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66bd80: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x66bd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x66bd84: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x66bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x66bd88: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x66bd88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x66bd8c: 0x3c087070  lui         $t0, 0x7070
    ctx->pc = 0x66bd8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28784 << 16));
    // 0x66bd90: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x66bd90u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x66bd94: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x66bd94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd98: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x66bd98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd9c: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x66bd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x66bda0: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x66bda0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bda4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x66bda4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bda8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x66bda8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bdac: 0x34426173  ori         $v0, $v0, 0x6173
    ctx->pc = 0x66bdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24947);
    // 0x66bdb0: 0x34636173  ori         $v1, $v1, 0x6173
    ctx->pc = 0x66bdb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24947);
    // 0x66bdb4: 0x34846173  ori         $a0, $a0, 0x6173
    ctx->pc = 0x66bdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24947);
    // 0x66bdb8: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x66bdb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x66bdbc: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x66bdbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x66bdc0: 0x35086370  ori         $t0, $t0, 0x6370
    ctx->pc = 0x66bdc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25456);
    // 0x66bdc4: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66bdc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66bdc8: 0x3c0d706d  lui         $t5, 0x706D
    ctx->pc = 0x66bdc8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28781 << 16));
    // 0x66bdcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66bdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66bdd0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x66bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x66bdd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x66bdd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bdd8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x66bdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x66bddc: 0x35ad6773  ori         $t5, $t5, 0x6773
    ctx->pc = 0x66bddcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)26483);
    // 0x66bde0: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x66bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x66bde4: 0x3c0c7970  lui         $t4, 0x7970
    ctx->pc = 0x66bde4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)31088 << 16));
    // 0x66bde8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x66bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x66bdec: 0x358c6370  ori         $t4, $t4, 0x6370
    ctx->pc = 0x66bdecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25456);
    // 0x66bdf0: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x66bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x66bdf4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66bdf8: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x66bdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x66bdfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66bdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66be00: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x66be00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x66be04: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x66be04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x66be08: 0xafaa0078  sw          $t2, 0x78($sp)
    ctx->pc = 0x66be08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 10));
    // 0x66be0c: 0x27af00b0  addiu       $t7, $sp, 0xB0
    ctx->pc = 0x66be0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x66be10: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x66be10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x66be14: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66be14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66be18: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x66be18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x66be1c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66be1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be20: 0xafb20054  sw          $s2, 0x54($sp)
    ctx->pc = 0x66be20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 18));
    // 0x66be24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66be24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be28: 0xafb40064  sw          $s4, 0x64($sp)
    ctx->pc = 0x66be28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 20));
    // 0x66be2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66be2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be30: 0xafb50074  sw          $s5, 0x74($sp)
    ctx->pc = 0x66be30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 21));
    // 0x66be34: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x66be34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be38: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x66be38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x66be3c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x66be3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66be40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66be40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66be44: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66be44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be48: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x66be48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x66be4c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x66be4cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x66be50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x66be54: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x66be54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x66be58: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66be58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66be5c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x66be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x66be60: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x66be60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x66be64: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x66be64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x66be68: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66be68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66be6c: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x66be6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66be70: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x66be70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x66be74: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x66be74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be78: 0xafa70084  sw          $a3, 0x84($sp)
    ctx->pc = 0x66be78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 7));
    // 0x66be7c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x66be7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x66be80: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x66be80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x66be84: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x66be84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x66be88: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x66be88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x66be8c: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x66be8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x66be90: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x66be90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x66be94: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x66be94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x66be98: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x66be98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66be9c: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x66be9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x66bea0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x66bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x66bea4: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66bea8: 0x8f87a404  lw          $a3, -0x5BFC($gp)
    ctx->pc = 0x66bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943748)));
    // 0x66beac: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x66beacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x66beb0: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x66beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x66beb4: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x66BEB4u;
    SET_GPR_U32(ctx, 31, 0x66BEBCu);
    ctx->pc = 0x66BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BEB4u;
    // 0x66beb8: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x66BEB4u, 0x66BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BEBCu;
label_66bebc:
    // 0x66bebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66bebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bec0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BEC0u;
    {
        const bool branch_taken_0x66bec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BEC0u;
        // 0x66bec4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bec0) {
            ctx->pc = 0x66BEE0u;
            goto label_66bee0;
        }
    }
    ctx->pc = 0x66BEC8u;
    // 0x66bec8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BEC8u;
    {
        const bool branch_taken_0x66bec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BEC8u;
        // 0x66becc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bec8) {
            ctx->pc = 0x66BEE0u;
            goto label_66bee0;
        }
    }
    ctx->pc = 0x66BED0u;
    // 0x66bed0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BED0u;
    {
        const bool branch_taken_0x66bed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BED0u;
        // 0x66bed4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bed0) {
            ctx->pc = 0x66BEE0u;
            goto label_66bee0;
        }
    }
    ctx->pc = 0x66BED8u;
    // 0x66bed8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BED8u;
    {
        const bool branch_taken_0x66bed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BED8u;
        // 0x66bedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bed8) {
            ctx->pc = 0x66BEE4u;
            goto label_66bee4;
        }
    }
    ctx->pc = 0x66BEE0u;
label_66bee0:
    // 0x66bee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bee4:
    // 0x66bee4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66BEE4u;
    {
        const bool branch_taken_0x66bee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BEE4u;
        // 0x66bee8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bee4) {
            ctx->pc = 0x66BF20u;
            goto label_66bf20;
        }
    }
    ctx->pc = 0x66BEECu;
    // 0x66beec: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66beecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66bef0: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66bef0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66bef4: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66bef4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66bef8: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x66bef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66befc: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66befcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66bf00: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66bf00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf04: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66bf04u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66bf08: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66bf08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66bf0c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66bf0cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66bf10: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66bf10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BF14u;
    SET_GPR_U32(ctx, 31, 0x66BF1Cu);
    ctx->pc = 0x66BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BF14u;
    // 0x66bf18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BF14u, 0x66BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BF1Cu;
label_66bf1c:
    // 0x66bf1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66bf1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66bf20:
    // 0x66bf20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66bf20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf24: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x66bf24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66bf28: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x66bf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66bf2c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x66bf2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66bf30: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x66bf30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66bf34: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x66bf34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66bf38: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x66bf38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66bf3c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x66bf3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66bf40: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x66bf40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66bf44: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x66bf44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66bf48: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x66bf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66bf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x66BF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BF4Cu;
        // 0x66bf50: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66BF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66BF54u;
    // 0x66bf54: 0x0  nop
    ctx->pc = 0x66bf54u;
    // NOP
    // 0x66bf58: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x66bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x66bf5c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x66bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x66bf60: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x66bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x66bf64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66bf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf68: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x66bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x66bf6c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x66bf6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf70: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66bf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66bf74: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x66bf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x66bf78: 0xafa600d4  sw          $a2, 0xD4($sp)
    ctx->pc = 0x66bf78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 6));
    // 0x66bf7c: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x66bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x66bf80: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x66bf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x66bf84: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x66bf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x66bf88: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x66bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x66bf8c: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x66bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x66bf90: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x66bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x66bf94: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x66bf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x66bf98: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66BF98u;
    SET_GPR_U32(ctx, 31, 0x66BFA0u);
    ctx->pc = 0x66BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BF98u;
    // 0x66bf9c: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66BF98u, 0x66BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BFA0u;
label_66bfa0:
    // 0x66bfa0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bfa4: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x66bfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66bfa8: 0x24a55208  addiu       $a1, $a1, 0x5208
    ctx->pc = 0x66bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21000));
    // 0x66bfac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66bfacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bfb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BFB0u;
    SET_GPR_U32(ctx, 31, 0x66BFB8u);
    ctx->pc = 0x66BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BFB0u;
    // 0x66bfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BFB0u, 0x66BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BFB8u;
label_66bfb8:
    // 0x66bfb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66bfb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bfbc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BFBCu;
    {
        const bool branch_taken_0x66bfbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFBCu;
        // 0x66bfc0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfbc) {
            ctx->pc = 0x66BFDCu;
            goto label_66bfdc;
        }
    }
    ctx->pc = 0x66BFC4u;
    // 0x66bfc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BFC4u;
    {
        const bool branch_taken_0x66bfc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFC4u;
        // 0x66bfc8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfc4) {
            ctx->pc = 0x66BFDCu;
            goto label_66bfdc;
        }
    }
    ctx->pc = 0x66BFCCu;
    // 0x66bfcc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BFCCu;
    {
        const bool branch_taken_0x66bfcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFCCu;
        // 0x66bfd0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfcc) {
            ctx->pc = 0x66BFDCu;
            goto label_66bfdc;
        }
    }
    ctx->pc = 0x66BFD4u;
    // 0x66bfd4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BFD4u;
    {
        const bool branch_taken_0x66bfd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFD4u;
        // 0x66bfd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfd4) {
            ctx->pc = 0x66BFE0u;
            goto label_66bfe0;
        }
    }
    ctx->pc = 0x66BFDCu;
label_66bfdc:
    // 0x66bfdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bfe0:
    // 0x66bfe0: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x66BFE0u;
    {
        const bool branch_taken_0x66bfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFE0u;
        // 0x66bfe4: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfe0) {
            ctx->pc = 0x66C194u;
            goto label_66c194;
        }
    }
    ctx->pc = 0x66BFE8u;
    // 0x66bfe8: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x66bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x66bfec: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x66bfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x66bff0: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x66bff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x66bff4: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x66bff4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bff8: 0x3c056d63  lui         $a1, 0x6D63
    ctx->pc = 0x66bff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28003 << 16));
    // 0x66bffc: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x66bffcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x66c000: 0x3c076e69  lui         $a3, 0x6E69
    ctx->pc = 0x66c000u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28265 << 16));
    // 0x66c004: 0x3c087270  lui         $t0, 0x7270
    ctx->pc = 0x66c004u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29296 << 16));
    // 0x66c008: 0x3c097070  lui         $t1, 0x7070
    ctx->pc = 0x66c008u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28784 << 16));
    // 0x66c00c: 0x3c0b7470  lui         $t3, 0x7470
    ctx->pc = 0x66c00cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)29808 << 16));
    // 0x66c010: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66c010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66c014: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x66c014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c018: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x66c018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c01c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x66c01cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c020: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x66c020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c024: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x66c024u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c028: 0x34846167  ori         $a0, $a0, 0x6167
    ctx->pc = 0x66c028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
    // 0x66c02c: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x66c02cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x66c030: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x66c030u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x66c034: 0x34e76167  ori         $a3, $a3, 0x6167
    ctx->pc = 0x66c034u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24935);
    // 0x66c038: 0x35086370  ori         $t0, $t0, 0x6370
    ctx->pc = 0x66c038u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25456);
    // 0x66c03c: 0x35296370  ori         $t1, $t1, 0x6370
    ctx->pc = 0x66c03cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)25456);
    // 0x66c040: 0x356b6370  ori         $t3, $t3, 0x6370
    ctx->pc = 0x66c040u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)25456);
    // 0x66c044: 0x3c0c7970  lui         $t4, 0x7970
    ctx->pc = 0x66c044u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)31088 << 16));
    // 0x66c048: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x66c048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x66c04c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x66c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x66c050: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x66c050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c054: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x66c054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x66c058: 0x358c6370  ori         $t4, $t4, 0x6370
    ctx->pc = 0x66c058u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25456);
    // 0x66c05c: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x66c05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x66c060: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66c060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66c064: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x66c064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x66c068: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66c068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66c06c: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x66c06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x66c070: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x66c070u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x66c074: 0xafa90068  sw          $t1, 0x68($sp)
    ctx->pc = 0x66c074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
    // 0x66c078: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x66c078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x66c07c: 0xafab0078  sw          $t3, 0x78($sp)
    ctx->pc = 0x66c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 11));
    // 0x66c080: 0x27af00b0  addiu       $t7, $sp, 0xB0
    ctx->pc = 0x66c080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x66c084: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x66c084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x66c088: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66c088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c08c: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x66c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x66c090: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66c090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c094: 0xafb20044  sw          $s2, 0x44($sp)
    ctx->pc = 0x66c094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 18));
    // 0x66c098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66c098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c09c: 0xafb40054  sw          $s4, 0x54($sp)
    ctx->pc = 0x66c09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 20));
    // 0x66c0a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0a4: 0xafb50064  sw          $s5, 0x64($sp)
    ctx->pc = 0x66c0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 21));
    // 0x66c0a8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x66c0a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0ac: 0xafb60074  sw          $s6, 0x74($sp)
    ctx->pc = 0x66c0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 22));
    // 0x66c0b0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x66c0b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c0b4: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x66c0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x66c0b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c0b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66c0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66c0c0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x66c0c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x66c0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x66c0c8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x66c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x66c0cc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x66c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x66c0d0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c0d4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x66c0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x66c0d8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x66c0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x66c0dc: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x66c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x66c0e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c0e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c0e4: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x66c0e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66c0e8: 0xafac0088  sw          $t4, 0x88($sp)
    ctx->pc = 0x66c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
    // 0x66c0ec: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x66c0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x66c0f0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x66c0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x66c0f4: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x66c0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x66c0f8: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x66c0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x66c0fc: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x66c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x66c100: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x66c100u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x66c104: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x66c104u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x66c108: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x66c108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x66c10c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x66c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66c110: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x66c110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x66c114: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x66c114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x66c118: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66c118u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66c11c: 0x8f87a404  lw          $a3, -0x5BFC($gp)
    ctx->pc = 0x66c11cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943748)));
    // 0x66c120: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x66c120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x66c124: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x66c124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x66c128: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x66C128u;
    SET_GPR_U32(ctx, 31, 0x66C130u);
    ctx->pc = 0x66C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C128u;
    // 0x66c12c: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x66C128u, 0x66C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C130u;
label_66c130:
    // 0x66c130: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c134: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C134u;
    {
        const bool branch_taken_0x66c134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C134u;
        // 0x66c138: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c134) {
            ctx->pc = 0x66C154u;
            goto label_66c154;
        }
    }
    ctx->pc = 0x66C13Cu;
    // 0x66c13c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C13Cu;
    {
        const bool branch_taken_0x66c13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C13Cu;
        // 0x66c140: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c13c) {
            ctx->pc = 0x66C154u;
            goto label_66c154;
        }
    }
    ctx->pc = 0x66C144u;
    // 0x66c144: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C144u;
    {
        const bool branch_taken_0x66c144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C144u;
        // 0x66c148: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c144) {
            ctx->pc = 0x66C154u;
            goto label_66c154;
        }
    }
    ctx->pc = 0x66C14Cu;
    // 0x66c14c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C14Cu;
    {
        const bool branch_taken_0x66c14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C14Cu;
        // 0x66c150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c14c) {
            ctx->pc = 0x66C158u;
            goto label_66c158;
        }
    }
    ctx->pc = 0x66C154u;
label_66c154:
    // 0x66c154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c158:
    // 0x66c158: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C158u;
    {
        const bool branch_taken_0x66c158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C158u;
        // 0x66c15c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c158) {
            ctx->pc = 0x66C194u;
            goto label_66c194;
        }
    }
    ctx->pc = 0x66C160u;
    // 0x66c160: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c160u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c164: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c164u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c168: 0x2e94824  and         $t1, $s7, $t1
    ctx->pc = 0x66c168u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 23) & GPR_U64(ctx, 9));
    // 0x66c16c: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x66c16cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66c170: 0x8faa00d4  lw          $t2, 0xD4($sp)
    ctx->pc = 0x66c170u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x66c174: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c178: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x66c178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c17c: 0x17403f  dsra32      $t0, $s7, 0
    ctx->pc = 0x66c17cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x66c180: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c180u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c184: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c184u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C188u;
    SET_GPR_U32(ctx, 31, 0x66C190u);
    ctx->pc = 0x66C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C188u;
    // 0x66c18c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C188u, 0x66C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C190u;
label_66c190:
    // 0x66c190: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c190u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c194:
    // 0x66c194: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x66c194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66c198: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c19c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x66c19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c1a0: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x66c1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66c1a4: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x66c1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66c1a8: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x66c1a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66c1ac: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x66c1acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66c1b0: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x66c1b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66c1b4: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x66c1b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66c1b8: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x66c1b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66c1bc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x66c1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x66C1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C1C0u;
        // 0x66c1c4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C1C8u;
    // 0x66c1c8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x66c1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x66c1cc: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x66c1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x66c1d0: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x66c1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x66c1d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c1d8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x66c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x66c1dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66c1dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c1e0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x66c1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x66c1e4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x66c1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x66c1e8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c1ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66c1ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c1f0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x66c1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x66c1f4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C1F4u;
    SET_GPR_U32(ctx, 31, 0x66C1FCu);
    ctx->pc = 0x66C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C1F4u;
    // 0x66c1f8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C1F4u, 0x66C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C1FCu;
label_66c1fc:
    // 0x66c1fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c200: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x66c200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c204: 0x24a553b8  addiu       $a1, $a1, 0x53B8
    ctx->pc = 0x66c204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21432));
    // 0x66c208: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c20c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C20Cu;
    SET_GPR_U32(ctx, 31, 0x66C214u);
    ctx->pc = 0x66C210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C20Cu;
    // 0x66c210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C20Cu, 0x66C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C214u;
label_66c214:
    // 0x66c214: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c218: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C218u;
    {
        const bool branch_taken_0x66c218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C218u;
        // 0x66c21c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c218) {
            ctx->pc = 0x66C238u;
            goto label_66c238;
        }
    }
    ctx->pc = 0x66C220u;
    // 0x66c220: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C220u;
    {
        const bool branch_taken_0x66c220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C220u;
        // 0x66c224: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c220) {
            ctx->pc = 0x66C238u;
            goto label_66c238;
        }
    }
    ctx->pc = 0x66C228u;
    // 0x66c228: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C228u;
    {
        const bool branch_taken_0x66c228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C228u;
        // 0x66c22c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c228) {
            ctx->pc = 0x66C238u;
            goto label_66c238;
        }
    }
    ctx->pc = 0x66C230u;
    // 0x66c230: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C230u;
    {
        const bool branch_taken_0x66c230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C230u;
        // 0x66c234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c230) {
            ctx->pc = 0x66C23Cu;
            goto label_66c23c;
        }
    }
    ctx->pc = 0x66C238u;
label_66c238:
    // 0x66c238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c23c:
    // 0x66c23c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x66C23Cu;
    {
        const bool branch_taken_0x66c23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C23Cu;
        // 0x66c240: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c23c) {
            ctx->pc = 0x66C3ACu;
            goto label_66c3ac;
        }
    }
    ctx->pc = 0x66C244u;
    // 0x66c244: 0x3c046373  lui         $a0, 0x6373
    ctx->pc = 0x66c244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25459 << 16));
    // 0x66c248: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x66c248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x66c24c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x66c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66c250: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c254: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c258: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x66c258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x66c25c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66c25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c260: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x66c260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66c264: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66c264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66c268: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c26c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x66c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66c270: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x66c270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x66c274: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x66c274u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x66c278: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x66c278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x66c27c: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x66c27cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x66c280: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x66c280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66c284: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x66c284u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x66c288: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x66c288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66c28c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x66c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x66c290: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x66c290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66c294: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66c294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66c298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66c298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66c29c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x66c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x66c2a0: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x66c2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x66c2a4: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x66c2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x66c2a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c2ac: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c2b0: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66c2b4: 0x34637567  ori         $v1, $v1, 0x7567
    ctx->pc = 0x66c2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30055);
    // 0x66c2b8: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x66c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x66c2bc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x66c2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66c2c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x66c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x66c2c4: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x66c2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c2c8: 0x3c097461  lui         $t1, 0x7461
    ctx->pc = 0x66c2c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)29793 << 16));
    // 0x66c2cc: 0x35297567  ori         $t1, $t1, 0x7567
    ctx->pc = 0x66c2ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)30055);
    // 0x66c2d0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c2d4: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x66c2d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c2d8: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x66c2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x66c2dc: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x66c2dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66c2e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c2e4: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x66c2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x66c2e8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c2ec: 0xafa70098  sw          $a3, 0x98($sp)
    ctx->pc = 0x66c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 7));
    // 0x66c2f0: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66c2f4: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x66c2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x66c2f8: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x66c2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
    // 0x66c2fc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x66c2fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c300: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66c300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66c304: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66c304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66c308: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c30c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66c30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66c310: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x66c310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x66c314: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x66c314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c318: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x66c318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x66c31c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c320: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66c320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x66c324: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66c324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c328: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x66c328u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x66c32c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66c32cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c330: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c334: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c334u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c338: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x66c338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x66c33c: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x66c33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x66c340: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66C340u;
    SET_GPR_U32(ctx, 31, 0x66C348u);
    ctx->pc = 0x66C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C340u;
    // 0x66c344: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66C340u, 0x66C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C348u;
label_66c348:
    // 0x66c348: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c34c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C34Cu;
    {
        const bool branch_taken_0x66c34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C34Cu;
        // 0x66c350: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c34c) {
            ctx->pc = 0x66C36Cu;
            goto label_66c36c;
        }
    }
    ctx->pc = 0x66C354u;
    // 0x66c354: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C354u;
    {
        const bool branch_taken_0x66c354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C354u;
        // 0x66c358: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c354) {
            ctx->pc = 0x66C36Cu;
            goto label_66c36c;
        }
    }
    ctx->pc = 0x66C35Cu;
    // 0x66c35c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C35Cu;
    {
        const bool branch_taken_0x66c35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C35Cu;
        // 0x66c360: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c35c) {
            ctx->pc = 0x66C36Cu;
            goto label_66c36c;
        }
    }
    ctx->pc = 0x66C364u;
    // 0x66c364: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C364u;
    {
        const bool branch_taken_0x66c364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C364u;
        // 0x66c368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c364) {
            ctx->pc = 0x66C370u;
            goto label_66c370;
        }
    }
    ctx->pc = 0x66C36Cu;
label_66c36c:
    // 0x66c36c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c370:
    // 0x66c370: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C370u;
    {
        const bool branch_taken_0x66c370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C370u;
        // 0x66c374: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c370) {
            ctx->pc = 0x66C3ACu;
            goto label_66c3ac;
        }
    }
    ctx->pc = 0x66C378u;
    // 0x66c378: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c37c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c37cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c380: 0x2294824  and         $t1, $s1, $t1
    ctx->pc = 0x66c380u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & GPR_U64(ctx, 9));
    // 0x66c384: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x66c384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c388: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c38c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66c38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c390: 0x11403f  dsra32      $t0, $s1, 0
    ctx->pc = 0x66c390u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66c394: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c394u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c398: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c398u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c39c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x66c39cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C3A0u;
    SET_GPR_U32(ctx, 31, 0x66C3A8u);
    ctx->pc = 0x66C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C3A0u;
    // 0x66c3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C3A0u, 0x66C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C3A8u;
label_66c3a8:
    // 0x66c3a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c3a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c3ac:
    // 0x66c3ac: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x66c3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66c3b0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c3b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3b4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x66c3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66c3b8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x66c3b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66c3bc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x66c3bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66c3c0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66c3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66c3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x66C3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C3C4u;
        // 0x66c3c8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C3CCu;
    // 0x66c3cc: 0x0  nop
    ctx->pc = 0x66c3ccu;
    // NOP
    // 0x66c3d0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x66c3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x66c3d4: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x66c3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x66c3d8: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x66c3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x66c3dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3e0: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x66c3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x66c3e4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66c3e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3e8: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x66c3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x66c3ec: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x66c3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x66c3f0: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c3f4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66c3f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3f8: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x66c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x66c3fc: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x66c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x66c400: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x66c400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x66c404: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x66c404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x66c408: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x66c408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x66c40c: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x66c40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x66c410: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C410u;
    SET_GPR_U32(ctx, 31, 0x66C418u);
    ctx->pc = 0x66C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C410u;
    // 0x66c414: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C410u, 0x66C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C418u;
label_66c418:
    // 0x66c418: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c41c: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x66c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c420: 0x24a55548  addiu       $a1, $a1, 0x5548
    ctx->pc = 0x66c420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21832));
    // 0x66c424: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c428: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C428u;
    SET_GPR_U32(ctx, 31, 0x66C430u);
    ctx->pc = 0x66C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C428u;
    // 0x66c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C428u, 0x66C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C430u;
label_66c430:
    // 0x66c430: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c430u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c434: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C434u;
    {
        const bool branch_taken_0x66c434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C434u;
        // 0x66c438: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c434) {
            ctx->pc = 0x66C454u;
            goto label_66c454;
        }
    }
    ctx->pc = 0x66C43Cu;
    // 0x66c43c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C43Cu;
    {
        const bool branch_taken_0x66c43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C43Cu;
        // 0x66c440: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c43c) {
            ctx->pc = 0x66C454u;
            goto label_66c454;
        }
    }
    ctx->pc = 0x66C444u;
    // 0x66c444: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C444u;
    {
        const bool branch_taken_0x66c444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C444u;
        // 0x66c448: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c444) {
            ctx->pc = 0x66C454u;
            goto label_66c454;
        }
    }
    ctx->pc = 0x66C44Cu;
    // 0x66c44c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C44Cu;
    {
        const bool branch_taken_0x66c44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C44Cu;
        // 0x66c450: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c44c) {
            ctx->pc = 0x66C458u;
            goto label_66c458;
        }
    }
    ctx->pc = 0x66C454u;
label_66c454:
    // 0x66c454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c458:
    // 0x66c458: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x66C458u;
    {
        const bool branch_taken_0x66c458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C458u;
        // 0x66c45c: 0x9fa20160  lwu         $v0, 0x160($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c458) {
            ctx->pc = 0x66C64Cu;
            goto label_66c64c;
        }
    }
    ctx->pc = 0x66C460u;
    // 0x66c460: 0x3c036172  lui         $v1, 0x6172
    ctx->pc = 0x66c460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24946 << 16));
    // 0x66c464: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66c464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66c468: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66c468u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66c46c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c470: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c474: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x66c474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x66c478: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66c478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c47c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x66c47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x66c480: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66c480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66c484: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c488: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x66c488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66c48c: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x66c48cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x66c490: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x66c490u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x66c494: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x66c494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x66c498: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x66c498u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x66c49c: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x66c49cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66c4a0: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x66c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x66c4a4: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x66c4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x66c4a8: 0xafb300a0  sw          $s3, 0xA0($sp)
    ctx->pc = 0x66c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 19));
    // 0x66c4ac: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x66c4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66c4b0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66c4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66c4b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66c4b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66c4b8: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x66c4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x66c4bc: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x66c4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x66c4c0: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x66c4c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x66c4c4: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x66c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x66c4c8: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66c4cc: 0x34636367  ori         $v1, $v1, 0x6367
    ctx->pc = 0x66c4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25447);
    // 0x66c4d0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c4d4: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c4d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c4d8: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x66c4d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66c4dc: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x66c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c4e0: 0x3c146163  lui         $s4, 0x6163
    ctx->pc = 0x66c4e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24931 << 16));
    // 0x66c4e4: 0x36946367  ori         $s4, $s4, 0x6367
    ctx->pc = 0x66c4e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)25447);
    // 0x66c4e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x66c4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x66c4ec: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x66c4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c4f0: 0x3c0a6372  lui         $t2, 0x6372
    ctx->pc = 0x66c4f0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25458 << 16));
    // 0x66c4f4: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66c4f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66c4f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c4fc: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x66c4fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x66c500: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x66c500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x66c504: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c508: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x66c508u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x66c50c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66c50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66c510: 0xffa300d0  sd          $v1, 0xD0($sp)
    ctx->pc = 0x66c510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 3));
    // 0x66c514: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x66c514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66c518: 0xafad00c8  sw          $t5, 0xC8($sp)
    ctx->pc = 0x66c518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 13));
    // 0x66c51c: 0x27ac0118  addiu       $t4, $sp, 0x118
    ctx->pc = 0x66c51cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x66c520: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x66c520u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x66c524: 0x3c046379  lui         $a0, 0x6379
    ctx->pc = 0x66c524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25465 << 16));
    // 0x66c528: 0x34846367  ori         $a0, $a0, 0x6367
    ctx->pc = 0x66c528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
    // 0x66c52c: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x66c52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
    // 0x66c530: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x66c530u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c534: 0x9fa20160  lwu         $v0, 0x160($sp)
    ctx->pc = 0x66c534u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c538: 0x27af0140  addiu       $t7, $sp, 0x140
    ctx->pc = 0x66c538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x66c53c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x66c53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x66c540: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66c540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c544: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c548: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c54c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c54cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c550: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x66c550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x66c554: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x66c554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x66c558: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x66c558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x66c55c: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66c55cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66c560: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x66c560u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x66c564: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66c564u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66c568: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x66c568u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x66c56c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66c56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c570: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x66c570u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x66c574: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66c574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c578: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x66c578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x66c57c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c580: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x66c580u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x66c584: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c584u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c588: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x66c588u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x66c58c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66c58cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c590: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x66c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x66c594: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x66c594u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c598: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x66c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c59c: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x66c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x66c5a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c5a4: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x66c5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x66c5a8: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x66c5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c5ac: 0xafad0118  sw          $t5, 0x118($sp)
    ctx->pc = 0x66c5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 13));
    // 0x66c5b0: 0xffa40120  sd          $a0, 0x120($sp)
    ctx->pc = 0x66c5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 4));
    // 0x66c5b4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66c5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66c5b8: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x66c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x66c5bc: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x66c5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x66c5c0: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x66c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c5c4: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x66c5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x66c5c8: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x66c5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x66c5cc: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x66c5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x66c5d0: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66c5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66c5d4: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c5d8: 0xafab014c  sw          $t3, 0x14C($sp)
    ctx->pc = 0x66c5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 11));
    // 0x66c5dc: 0xafb00150  sw          $s0, 0x150($sp)
    ctx->pc = 0x66c5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 16));
    // 0x66c5e0: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66C5E0u;
    SET_GPR_U32(ctx, 31, 0x66C5E8u);
    ctx->pc = 0x66C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C5E0u;
    // 0x66c5e4: 0xafa00154  sw          $zero, 0x154($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66C5E0u, 0x66C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C5E8u;
label_66c5e8:
    // 0x66c5e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c5e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c5ec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C5ECu;
    {
        const bool branch_taken_0x66c5ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C5ECu;
        // 0x66c5f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c5ec) {
            ctx->pc = 0x66C60Cu;
            goto label_66c60c;
        }
    }
    ctx->pc = 0x66C5F4u;
    // 0x66c5f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C5F4u;
    {
        const bool branch_taken_0x66c5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C5F4u;
        // 0x66c5f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c5f4) {
            ctx->pc = 0x66C60Cu;
            goto label_66c60c;
        }
    }
    ctx->pc = 0x66C5FCu;
    // 0x66c5fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C5FCu;
    {
        const bool branch_taken_0x66c5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C5FCu;
        // 0x66c600: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c5fc) {
            ctx->pc = 0x66C60Cu;
            goto label_66c60c;
        }
    }
    ctx->pc = 0x66C604u;
    // 0x66c604: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C604u;
    {
        const bool branch_taken_0x66c604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C604u;
        // 0x66c608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c604) {
            ctx->pc = 0x66C610u;
            goto label_66c610;
        }
    }
    ctx->pc = 0x66C60Cu;
label_66c60c:
    // 0x66c60c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c610:
    // 0x66c610: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C610u;
    {
        const bool branch_taken_0x66c610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C610u;
        // 0x66c614: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c610) {
            ctx->pc = 0x66C64Cu;
            goto label_66c64c;
        }
    }
    ctx->pc = 0x66C618u;
    // 0x66c618: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c618u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c61c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c61cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c620: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66c620u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66c624: 0x8fa70160  lw          $a3, 0x160($sp)
    ctx->pc = 0x66c624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c628: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c62c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66c62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c630: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66c630u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66c634: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c634u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c638: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c638u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c63c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66c63cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C640u;
    SET_GPR_U32(ctx, 31, 0x66C648u);
    ctx->pc = 0x66C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C640u;
    // 0x66c644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C640u, 0x66C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C648u;
label_66c648:
    // 0x66c648: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c648u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c64c:
    // 0x66c64c: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x66c64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x66c650: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c654: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x66c654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x66c658: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x66c658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x66c65c: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x66c65cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x66c660: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x66c660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x66c664: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x66c664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66c668: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x66c668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66c66c: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x66c66cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66c670: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x66c670u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66c674: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x66c674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66c678: 0x3e00008  jr          $ra
    ctx->pc = 0x66C678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C678u;
        // 0x66c67c: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C680u;
    // 0x66c680: 0x3e00008  jr          $ra
    ctx->pc = 0x66C680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C680u;
        // 0x66c684: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C688u;
    // 0x66c688: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66c688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66c68c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66c68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66c690: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66c690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66c694: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66c694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c698: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66c698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66c69c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66c69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66c6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66c6a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66c6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6a8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c6ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66c6acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66c6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66c6b4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C6B4u;
    SET_GPR_U32(ctx, 31, 0x66C6BCu);
    ctx->pc = 0x66C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C6B4u;
    // 0x66c6b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C6B4u, 0x66C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C6BCu;
label_66c6bc:
    // 0x66c6bc: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x66c6bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c6c0: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x66c6c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x66c6c4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x66c6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66c6c8: 0x22a5024  and         $t2, $s1, $t2
    ctx->pc = 0x66c6c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & GPR_U64(ctx, 10));
    // 0x66c6cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c6d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66c6d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6d8: 0x11483f  dsra32      $t1, $s1, 0
    ctx->pc = 0x66c6d8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66c6dc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x66c6dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6e0: 0x24a556d8  addiu       $a1, $a1, 0x56D8
    ctx->pc = 0x66c6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22232));
    // 0x66c6e4: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x66c6e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x66c6e8: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x66c6e8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x66c6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C6ECu;
    SET_GPR_U32(ctx, 31, 0x66C6F4u);
    ctx->pc = 0x66C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C6ECu;
    // 0x66c6f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C6ECu, 0x66C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C6F4u;
label_66c6f4:
    // 0x66c6f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66c6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66c6f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66c6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66c6fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66c6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66c700: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66c700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66c704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66c704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66c708: 0x3e00008  jr          $ra
    ctx->pc = 0x66C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C708u;
        // 0x66c70c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C710u;
    // 0x66c710: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x66c710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x66c714: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x66c714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x66c718: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x66c718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x66c71c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c720: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x66c720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x66c724: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c728: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x66c728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x66c72c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x66c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x66c730: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c734: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66c734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c738: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x66c738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x66c73c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C73Cu;
    SET_GPR_U32(ctx, 31, 0x66C744u);
    ctx->pc = 0x66C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C73Cu;
    // 0x66c740: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C73Cu, 0x66C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C744u;
label_66c744:
    // 0x66c744: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c748: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x66c748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c74c: 0x24a55798  addiu       $a1, $a1, 0x5798
    ctx->pc = 0x66c74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22424));
    // 0x66c750: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c750u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C754u;
    SET_GPR_U32(ctx, 31, 0x66C75Cu);
    ctx->pc = 0x66C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C754u;
    // 0x66c758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C754u, 0x66C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C75Cu;
label_66c75c:
    // 0x66c75c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c75cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c760: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C760u;
    {
        const bool branch_taken_0x66c760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C760u;
        // 0x66c764: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c760) {
            ctx->pc = 0x66C780u;
            goto label_66c780;
        }
    }
    ctx->pc = 0x66C768u;
    // 0x66c768: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C768u;
    {
        const bool branch_taken_0x66c768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C768u;
        // 0x66c76c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c768) {
            ctx->pc = 0x66C780u;
            goto label_66c780;
        }
    }
    ctx->pc = 0x66C770u;
    // 0x66c770: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C770u;
    {
        const bool branch_taken_0x66c770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C770u;
        // 0x66c774: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c770) {
            ctx->pc = 0x66C780u;
            goto label_66c780;
        }
    }
    ctx->pc = 0x66C778u;
    // 0x66c778: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C778u;
    {
        const bool branch_taken_0x66c778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C778u;
        // 0x66c77c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c778) {
            ctx->pc = 0x66C784u;
            goto label_66c784;
        }
    }
    ctx->pc = 0x66C780u;
label_66c780:
    // 0x66c780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c784:
    // 0x66c784: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x66C784u;
    {
        const bool branch_taken_0x66c784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C784u;
        // 0x66c788: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c784) {
            ctx->pc = 0x66C944u;
            goto label_66c944;
        }
    }
    ctx->pc = 0x66C78Cu;
    // 0x66c78c: 0x3c046169  lui         $a0, 0x6169
    ctx->pc = 0x66c78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24937 << 16));
    // 0x66c790: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x66c790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x66c794: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x66c794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66c798: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c79c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c7a0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x66c7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x66c7a4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66c7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c7a8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x66c7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66c7ac: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66c7b0: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c7b4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x66c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66c7b8: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x66c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x66c7bc: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x66c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x66c7c0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x66c7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x66c7c4: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x66c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x66c7c8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x66c7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66c7cc: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x66c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x66c7d0: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x66c7d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66c7d4: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x66c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x66c7d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x66c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66c7dc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66c7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66c7e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66c7e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66c7e4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x66c7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x66c7e8: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x66c7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x66c7ec: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x66c7ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x66c7f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c7f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c7f4: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c7f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c7f8: 0x3c037969  lui         $v1, 0x7969
    ctx->pc = 0x66c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31081 << 16));
    // 0x66c7fc: 0x34637367  ori         $v1, $v1, 0x7367
    ctx->pc = 0x66c7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29543);
    // 0x66c800: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x66c800u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x66c804: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x66c804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66c808: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x66c808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x66c80c: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x66c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c810: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x66c810u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x66c814: 0x356b7367  ori         $t3, $t3, 0x7367
    ctx->pc = 0x66c814u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29543);
    // 0x66c818: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c81c: 0x3c067464  lui         $a2, 0x7464
    ctx->pc = 0x66c81cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29796 << 16));
    // 0x66c820: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x66c820u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x66c824: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x66c824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x66c828: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x66c828u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x66c82c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c830: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x66c830u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x66c834: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c838: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x66c838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x66c83c: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66c83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66c840: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x66c840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x66c844: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x66c844u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x66c848: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x66c848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66c84c: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66c84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66c850: 0x34e7000d  ori         $a3, $a3, 0xD
    ctx->pc = 0x66c850u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13);
    // 0x66c854: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x66c854u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c858: 0x3c037469  lui         $v1, 0x7469
    ctx->pc = 0x66c858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29801 << 16));
    // 0x66c85c: 0x34637367  ori         $v1, $v1, 0x7367
    ctx->pc = 0x66c85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29543);
    // 0x66c860: 0x3c047466  lui         $a0, 0x7466
    ctx->pc = 0x66c860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29798 << 16));
    // 0x66c864: 0x34846c67  ori         $a0, $a0, 0x6C67
    ctx->pc = 0x66c864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27751);
    // 0x66c868: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c868u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c86c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c870: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x66c870u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66c874: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x66c874u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x66c878: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c87c: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x66c87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x66c880: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66c880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c884: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x66c884u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x66c888: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x66c888u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c88c: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x66c88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x66c890: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x66c890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x66c894: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x66c894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x66c898: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x66c898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x66c89c: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x66c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x66c8a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8a4: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x66c8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x66c8a8: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x66c8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8ac: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c8b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66c8b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8b4: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x66c8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x66c8b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c8b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8bc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x66c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x66c8c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66c8c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8c4: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66c8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x66c8c8: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x66c8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x66c8cc: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x66c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x66c8d0: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x66c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x66c8d4: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x66c8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x66c8d8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66C8D8u;
    SET_GPR_U32(ctx, 31, 0x66C8E0u);
    ctx->pc = 0x66C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C8D8u;
    // 0x66c8dc: 0x8f84a410  lw          $a0, -0x5BF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66C8D8u, 0x66C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C8E0u;
label_66c8e0:
    // 0x66c8e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c8e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C8E4u;
    {
        const bool branch_taken_0x66c8e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8E4u;
        // 0x66c8e8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8e4) {
            ctx->pc = 0x66C904u;
            goto label_66c904;
        }
    }
    ctx->pc = 0x66C8ECu;
    // 0x66c8ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C8ECu;
    {
        const bool branch_taken_0x66c8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8ECu;
        // 0x66c8f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8ec) {
            ctx->pc = 0x66C904u;
            goto label_66c904;
        }
    }
    ctx->pc = 0x66C8F4u;
    // 0x66c8f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C8F4u;
    {
        const bool branch_taken_0x66c8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8F4u;
        // 0x66c8f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8f4) {
            ctx->pc = 0x66C904u;
            goto label_66c904;
        }
    }
    ctx->pc = 0x66C8FCu;
    // 0x66c8fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C8FCu;
    {
        const bool branch_taken_0x66c8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8FCu;
        // 0x66c900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8fc) {
            ctx->pc = 0x66C908u;
            goto label_66c908;
        }
    }
    ctx->pc = 0x66C904u;
label_66c904:
    // 0x66c904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c908:
    // 0x66c908: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C908u;
    {
        const bool branch_taken_0x66c908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C908u;
        // 0x66c90c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c908) {
            ctx->pc = 0x66C944u;
            goto label_66c944;
        }
    }
    ctx->pc = 0x66C910u;
    // 0x66c910: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c910u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c914: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c914u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c918: 0x2294824  and         $t1, $s1, $t1
    ctx->pc = 0x66c918u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & GPR_U64(ctx, 9));
    // 0x66c91c: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x66c91cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c920: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c924: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66c924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c928: 0x11403f  dsra32      $t0, $s1, 0
    ctx->pc = 0x66c928u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66c92c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c92cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c930: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c930u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c934: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x66c934u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C938u;
    SET_GPR_U32(ctx, 31, 0x66C940u);
    ctx->pc = 0x66C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C938u;
    // 0x66c93c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C938u, 0x66C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C940u;
label_66c940:
    // 0x66c940: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c940u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c944:
    // 0x66c944: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x66c944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66c948: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c94c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x66c94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66c950: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x66c950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66c954: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x66c954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66c958: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66c958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66c95c: 0x3e00008  jr          $ra
    ctx->pc = 0x66C95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C95Cu;
        // 0x66c960: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C964u;
    // 0x66c964: 0x0  nop
    ctx->pc = 0x66c964u;
    // NOP
    // 0x66c968: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x66c968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x66c96c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x66c96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x66c970: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x66c970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x66c974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c978: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x66c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x66c97c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x66c97cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c980: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x66c980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x66c984: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x66c984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x66c988: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c98c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x66c98cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c990: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x66c990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x66c994: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x66c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x66c998: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x66c998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x66c99c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C99Cu;
    SET_GPR_U32(ctx, 31, 0x66C9A4u);
    ctx->pc = 0x66C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C99Cu;
    // 0x66c9a0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C99Cu, 0x66C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C9A4u;
label_66c9a4:
    // 0x66c9a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c9a8: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x66c9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c9ac: 0x24a55990  addiu       $a1, $a1, 0x5990
    ctx->pc = 0x66c9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22928));
    // 0x66c9b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c9b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c9b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C9B4u;
    SET_GPR_U32(ctx, 31, 0x66C9BCu);
    ctx->pc = 0x66C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C9B4u;
    // 0x66c9b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C9B4u, 0x66C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C9BCu;
label_66c9bc:
    // 0x66c9bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c9bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c9c0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C9C0u;
    {
        const bool branch_taken_0x66c9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9C0u;
        // 0x66c9c4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9c0) {
            ctx->pc = 0x66C9E0u;
            goto label_66c9e0;
        }
    }
    ctx->pc = 0x66C9C8u;
    // 0x66c9c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C9C8u;
    {
        const bool branch_taken_0x66c9c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9C8u;
        // 0x66c9cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9c8) {
            ctx->pc = 0x66C9E0u;
            goto label_66c9e0;
        }
    }
    ctx->pc = 0x66C9D0u;
    // 0x66c9d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C9D0u;
    {
        const bool branch_taken_0x66c9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9D0u;
        // 0x66c9d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9d0) {
            ctx->pc = 0x66C9E0u;
            goto label_66c9e0;
        }
    }
    ctx->pc = 0x66C9D8u;
    // 0x66c9d8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C9D8u;
    {
        const bool branch_taken_0x66c9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9D8u;
        // 0x66c9dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9d8) {
            ctx->pc = 0x66C9E4u;
            goto label_66c9e4;
        }
    }
    ctx->pc = 0x66C9E0u;
label_66c9e0:
    // 0x66c9e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c9e4:
    // 0x66c9e4: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x66C9E4u;
    {
        const bool branch_taken_0x66c9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9E4u;
        // 0x66c9e8: 0x3c060004  lui         $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9e4) {
            ctx->pc = 0x66CB90u;
            goto label_66cb90;
        }
    }
    ctx->pc = 0x66C9ECu;
    // 0x66c9ec: 0x9fa300e0  lwu         $v1, 0xE0($sp)
    ctx->pc = 0x66c9ecu;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c9f0: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x66c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x66c9f4: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x66c9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x66c9f8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c9f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c9fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x66c9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x66ca00: 0x34c6000f  ori         $a2, $a2, 0xF
    ctx->pc = 0x66ca00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15);
    // 0x66ca04: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x66ca04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x66ca08: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x66ca08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66ca0c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66ca0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66ca10: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x66ca10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66ca14: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x66ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x66ca18: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x66ca18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66ca1c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x66ca1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x66ca20: 0x3c026166  lui         $v0, 0x6166
    ctx->pc = 0x66ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24934 << 16));
    // 0x66ca24: 0x34426b67  ori         $v0, $v0, 0x6B67
    ctx->pc = 0x66ca24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27495);
    // 0x66ca28: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x66ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x66ca2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x66ca2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x66ca30: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x66ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x66ca34: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x66ca34u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x66ca38: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x66ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x66ca3c: 0x354a0010  ori         $t2, $t2, 0x10
    ctx->pc = 0x66ca3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16);
    // 0x66ca40: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66ca44: 0x3c046d66  lui         $a0, 0x6D66
    ctx->pc = 0x66ca44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28006 << 16));
    // 0x66ca48: 0x34846b67  ori         $a0, $a0, 0x6B67
    ctx->pc = 0x66ca48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27495);
    // 0x66ca4c: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x66ca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x66ca50: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x66ca50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66ca54: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66ca54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66ca58: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x66ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x66ca5c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66ca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66ca60: 0x3c037078  lui         $v1, 0x7078
    ctx->pc = 0x66ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28792 << 16));
    // 0x66ca64: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66ca64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66ca68: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x66ca68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x66ca6c: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x66ca6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x66ca70: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x66ca70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x66ca74: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x66ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66ca78: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x66ca78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x66ca7c: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x66ca7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66ca80: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x66ca80u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66ca84: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x66ca84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x66ca88: 0x34a56b67  ori         $a1, $a1, 0x6B67
    ctx->pc = 0x66ca88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27495);
    // 0x66ca8c: 0x3c116d65  lui         $s1, 0x6D65
    ctx->pc = 0x66ca8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28005 << 16));
    // 0x66ca90: 0x36316b67  ori         $s1, $s1, 0x6B67
    ctx->pc = 0x66ca90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27495);
    // 0x66ca94: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x66ca94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66ca98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66ca98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66ca9c: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x66ca9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66caa0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66caa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66caa4: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66caa4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66caa8: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x66caa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x66caac: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x66caacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x66cab0: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x66cab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x66cab4: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66cab4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66cab8: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x66cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x66cabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66cabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cac0: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x66cac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x66cac4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66cac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cac8: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x66cac8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x66cacc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66caccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cad0: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x66cad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x66cad4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66cad4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cad8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66cadc: 0xad8a0020  sw          $t2, 0x20($t4)
    ctx->pc = 0x66cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 10));
    // 0x66cae0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cae4: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x66cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x66cae8: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x66cae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x66caec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66caecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66caf0: 0xac2d28c0  sw          $t5, 0x28C0($at)
    ctx->pc = 0x66caf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66caf4: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x66caf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x66caf8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66caf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cafc: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x66cafcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x66cb00: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x66cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x66cb04: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66cb08: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x66cb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x66cb0c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x66cb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x66cb10: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66cb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x66cb14: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x66cb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x66cb18: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x66cb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x66cb1c: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x66cb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x66cb20: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66cb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66cb24: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66CB24u;
    SET_GPR_U32(ctx, 31, 0x66CB2Cu);
    ctx->pc = 0x66CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CB24u;
    // 0x66cb28: 0xafaf00d0  sw          $t7, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66CB24u, 0x66CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CB2Cu;
label_66cb2c:
    // 0x66cb2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cb2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb30: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CB30u;
    {
        const bool branch_taken_0x66cb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB30u;
        // 0x66cb34: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb30) {
            ctx->pc = 0x66CB50u;
            goto label_66cb50;
        }
    }
    ctx->pc = 0x66CB38u;
    // 0x66cb38: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CB38u;
    {
        const bool branch_taken_0x66cb38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB38u;
        // 0x66cb3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb38) {
            ctx->pc = 0x66CB50u;
            goto label_66cb50;
        }
    }
    ctx->pc = 0x66CB40u;
    // 0x66cb40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CB40u;
    {
        const bool branch_taken_0x66cb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB40u;
        // 0x66cb44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb40) {
            ctx->pc = 0x66CB50u;
            goto label_66cb50;
        }
    }
    ctx->pc = 0x66CB48u;
    // 0x66cb48: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CB48u;
    {
        const bool branch_taken_0x66cb48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB48u;
        // 0x66cb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb48) {
            ctx->pc = 0x66CB54u;
            goto label_66cb54;
        }
    }
    ctx->pc = 0x66CB50u;
label_66cb50:
    // 0x66cb50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cb54:
    // 0x66cb54: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66CB54u;
    {
        const bool branch_taken_0x66cb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB54u;
        // 0x66cb58: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb54) {
            ctx->pc = 0x66CB90u;
            goto label_66cb90;
        }
    }
    ctx->pc = 0x66CB5Cu;
    // 0x66cb5c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66cb5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66cb60: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66cb60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66cb64: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x66cb64u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x66cb68: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x66cb68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66cb6c: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66cb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66cb70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66cb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb74: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x66cb74u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x66cb78: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66cb78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66cb7c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66cb7cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66cb80: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x66cb80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CB84u;
    SET_GPR_U32(ctx, 31, 0x66CB8Cu);
    ctx->pc = 0x66CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CB84u;
    // 0x66cb88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CB84u, 0x66CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CB8Cu;
label_66cb8c:
    // 0x66cb8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cb8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66cb90:
    // 0x66cb90: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x66cb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66cb94: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66cb94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb98: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x66cb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66cb9c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x66cb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cba0: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x66cba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66cba4: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x66cba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66cba8: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x66cba8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66cbac: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66cbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66cbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x66CBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CBB0u;
        // 0x66cbb4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66CBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66CBB8u;
    // 0x66cbb8: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x66cbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x66cbbc: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x66cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x66cbc0: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x66cbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x66cbc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66cbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cbc8: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x66cbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x66cbcc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66cbccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cbd0: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x66cbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x66cbd4: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x66cbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x66cbd8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66cbdc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66cbdcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cbe0: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x66cbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x66cbe4: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x66cbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x66cbe8: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x66cbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x66cbec: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x66cbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x66cbf0: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x66cbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x66cbf4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x66cbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x66cbf8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66CBF8u;
    SET_GPR_U32(ctx, 31, 0x66CC00u);
    ctx->pc = 0x66CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CBF8u;
    // 0x66cbfc: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66CBF8u, 0x66CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CC00u;
label_66cc00:
    // 0x66cc00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66cc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66cc04: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x66cc04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cc08: 0x24a55c00  addiu       $a1, $a1, 0x5C00
    ctx->pc = 0x66cc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23552));
    // 0x66cc0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66cc0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cc10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CC10u;
    SET_GPR_U32(ctx, 31, 0x66CC18u);
    ctx->pc = 0x66CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CC10u;
    // 0x66cc14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CC10u, 0x66CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CC18u;
label_66cc18:
    // 0x66cc18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cc18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cc1c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CC1Cu;
    {
        const bool branch_taken_0x66cc1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC1Cu;
        // 0x66cc20: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc1c) {
            ctx->pc = 0x66CC3Cu;
            goto label_66cc3c;
        }
    }
    ctx->pc = 0x66CC24u;
    // 0x66cc24: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CC24u;
    {
        const bool branch_taken_0x66cc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC24u;
        // 0x66cc28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc24) {
            ctx->pc = 0x66CC3Cu;
            goto label_66cc3c;
        }
    }
    ctx->pc = 0x66CC2Cu;
    // 0x66cc2c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CC2Cu;
    {
        const bool branch_taken_0x66cc2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC2Cu;
        // 0x66cc30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc2c) {
            ctx->pc = 0x66CC3Cu;
            goto label_66cc3c;
        }
    }
    ctx->pc = 0x66CC34u;
    // 0x66cc34: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CC34u;
    {
        const bool branch_taken_0x66cc34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC34u;
        // 0x66cc38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc34) {
            ctx->pc = 0x66CC40u;
            goto label_66cc40;
        }
    }
    ctx->pc = 0x66CC3Cu;
label_66cc3c:
    // 0x66cc3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cc40:
    // 0x66cc40: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x66CC40u;
    {
        const bool branch_taken_0x66cc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC40u;
        // 0x66cc44: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc40) {
            ctx->pc = 0x66CE34u;
            goto label_66ce34;
        }
    }
    ctx->pc = 0x66CC48u;
    // 0x66cc48: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x66cc48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
    // 0x66cc4c: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66cc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66cc50: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66cc50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66cc54: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66cc58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cc5c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x66cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x66cc60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66cc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66cc64: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x66cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66cc68: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66cc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66cc6c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66cc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66cc70: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x66cc70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66cc74: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x66cc74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x66cc78: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x66cc78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x66cc7c: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x66cc7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x66cc80: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x66cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x66cc84: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x66cc84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66cc88: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x66cc88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x66cc8c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x66cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66cc90: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x66cc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x66cc94: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x66cc94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66cc98: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66cc98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66cc9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66cc9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66cca0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x66cca0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x66cca4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x66cca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x66cca8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x66cca8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x66ccac: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x66ccacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x66ccb0: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66ccb4: 0x34637067  ori         $v1, $v1, 0x7067
    ctx->pc = 0x66ccb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28775);
    // 0x66ccb8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66ccb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66ccbc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66ccbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66ccc0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x66ccc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66ccc4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66ccc8: 0x3c147461  lui         $s4, 0x7461
    ctx->pc = 0x66ccc8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29793 << 16));
    // 0x66cccc: 0x36947067  ori         $s4, $s4, 0x7067
    ctx->pc = 0x66ccccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)28775);
    // 0x66ccd0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x66ccd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x66ccd4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x66ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66ccd8: 0x3c0a6e75  lui         $t2, 0x6E75
    ctx->pc = 0x66ccd8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28277 << 16));
    // 0x66ccdc: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66ccdcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66cce0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cce4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x66cce4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66cce8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x66cce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x66ccec: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66ccecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66ccf0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x66ccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x66ccf4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66ccf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66ccf8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66ccf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66ccfc: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x66ccfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66cd00: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x66cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x66cd04: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x66cd04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x66cd08: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x66cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x66cd0c: 0x3c04796e  lui         $a0, 0x796E
    ctx->pc = 0x66cd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31086 << 16));
    // 0x66cd10: 0x34847067  ori         $a0, $a0, 0x7067
    ctx->pc = 0x66cd10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28775);
    // 0x66cd14: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66cd18: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x66cd18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66cd1c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x66cd1cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cd20: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x66cd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x66cd24: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x66cd24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x66cd28: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66cd28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66cd2c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cd30: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66cd30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66cd34: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66cd34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66cd38: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x66cd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x66cd3c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x66cd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x66cd40: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x66cd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x66cd44: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66cd44u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66cd48: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x66cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x66cd4c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66cd4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66cd50: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x66cd50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x66cd54: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66cd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd58: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x66cd58u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x66cd5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66cd5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd60: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x66cd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x66cd64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66cd64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd68: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x66cd68u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x66cd6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66cd6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd70: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x66cd70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x66cd74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66cd74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x66cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x66cd7c: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x66cd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66cd80: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cd84: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x66cd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x66cd88: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cd8c: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x66cd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x66cd90: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x66cd90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66cd94: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x66cd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x66cd98: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x66cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x66cd9c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66cd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66cda0: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x66cda0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x66cda4: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x66cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x66cda8: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x66cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cdac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x66cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x66cdb0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x66cdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x66cdb4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x66cdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x66cdb8: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66cdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66cdbc: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66cdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66cdc0: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x66cdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x66cdc4: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x66cdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x66cdc8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66CDC8u;
    SET_GPR_U32(ctx, 31, 0x66CDD0u);
    ctx->pc = 0x66CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CDC8u;
    // 0x66cdcc: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66CDC8u, 0x66CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CDD0u;
label_66cdd0:
    // 0x66cdd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cdd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cdd4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CDD4u;
    {
        const bool branch_taken_0x66cdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDD4u;
        // 0x66cdd8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cdd4) {
            ctx->pc = 0x66CDF4u;
            goto label_66cdf4;
        }
    }
    ctx->pc = 0x66CDDCu;
    // 0x66cddc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CDDCu;
    {
        const bool branch_taken_0x66cddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDDCu;
        // 0x66cde0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cddc) {
            ctx->pc = 0x66CDF4u;
            goto label_66cdf4;
        }
    }
    ctx->pc = 0x66CDE4u;
    // 0x66cde4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CDE4u;
    {
        const bool branch_taken_0x66cde4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDE4u;
        // 0x66cde8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cde4) {
            ctx->pc = 0x66CDF4u;
            goto label_66cdf4;
        }
    }
    ctx->pc = 0x66CDECu;
    // 0x66cdec: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CDECu;
    {
        const bool branch_taken_0x66cdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDECu;
        // 0x66cdf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cdec) {
            ctx->pc = 0x66CDF8u;
            goto label_66cdf8;
        }
    }
    ctx->pc = 0x66CDF4u;
label_66cdf4:
    // 0x66cdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66cdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cdf8:
    // 0x66cdf8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66CDF8u;
    {
        const bool branch_taken_0x66cdf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDF8u;
        // 0x66cdfc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cdf8) {
            ctx->pc = 0x66CE34u;
            goto label_66ce34;
        }
    }
    ctx->pc = 0x66CE00u;
    // 0x66ce00: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66ce00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66ce04: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66ce04u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66ce08: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66ce08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66ce0c: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x66ce0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66ce10: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66ce10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66ce14: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66ce14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce18: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66ce18u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66ce1c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66ce1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66ce20: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66ce20u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66ce24: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66ce24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CE28u;
    SET_GPR_U32(ctx, 31, 0x66CE30u);
    ctx->pc = 0x66CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CE28u;
    // 0x66ce2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CE28u, 0x66CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CE30u;
label_66ce30:
    // 0x66ce30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ce30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66ce34:
    // 0x66ce34: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x66ce34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x66ce38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66ce38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce3c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x66ce3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x66ce40: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x66ce40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66ce44: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x66ce44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66ce48: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x66ce48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66ce4c: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x66ce4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66ce50: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x66ce50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66ce54: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x66ce54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66ce58: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x66ce58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66ce5c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x66ce5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66ce60: 0x3e00008  jr          $ra
    ctx->pc = 0x66CE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CE60u;
        // 0x66ce64: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66CE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66CE68u;
    // 0x66ce68: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x66ce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x66ce6c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x66ce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x66ce70: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x66ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x66ce74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66ce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce78: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x66ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x66ce7c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66ce7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce80: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x66ce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x66ce84: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x66ce84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x66ce88: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66ce8c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66ce8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce90: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x66ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x66ce94: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x66ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x66ce98: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x66ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x66ce9c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x66ce9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x66cea0: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x66cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x66cea4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x66cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x66cea8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66CEA8u;
    SET_GPR_U32(ctx, 31, 0x66CEB0u);
    ctx->pc = 0x66CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CEA8u;
    // 0x66ceac: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66CEA8u, 0x66CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CEB0u;
label_66ceb0:
    // 0x66ceb0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66ceb4: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x66ceb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66ceb8: 0x24a55d68  addiu       $a1, $a1, 0x5D68
    ctx->pc = 0x66ceb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23912));
    // 0x66cebc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66cebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CEC0u;
    SET_GPR_U32(ctx, 31, 0x66CEC8u);
    ctx->pc = 0x66CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CEC0u;
    // 0x66cec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CEC0u, 0x66CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CEC8u;
label_66cec8:
    // 0x66cec8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cecc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CECCu;
    {
        const bool branch_taken_0x66cecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CECCu;
        // 0x66ced0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cecc) {
            ctx->pc = 0x66CEECu;
            goto label_66ceec;
        }
    }
    ctx->pc = 0x66CED4u;
    // 0x66ced4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CED4u;
    {
        const bool branch_taken_0x66ced4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CED4u;
        // 0x66ced8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ced4) {
            ctx->pc = 0x66CEECu;
            goto label_66ceec;
        }
    }
    ctx->pc = 0x66CEDCu;
    // 0x66cedc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CEDCu;
    {
        const bool branch_taken_0x66cedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CEDCu;
        // 0x66cee0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cedc) {
            ctx->pc = 0x66CEECu;
            goto label_66ceec;
        }
    }
    ctx->pc = 0x66CEE4u;
    // 0x66cee4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CEE4u;
    {
        const bool branch_taken_0x66cee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CEE4u;
        // 0x66cee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cee4) {
            ctx->pc = 0x66CEF0u;
            goto label_66cef0;
        }
    }
    ctx->pc = 0x66CEECu;
label_66ceec:
    // 0x66ceec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cef0:
    // 0x66cef0: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x66CEF0u;
    {
        const bool branch_taken_0x66cef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CEF0u;
        // 0x66cef4: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cef0) {
            ctx->pc = 0x66D0ECu;
            goto label_66d0ec;
        }
    }
    ctx->pc = 0x66CEF8u;
    // 0x66cef8: 0x3c03616b  lui         $v1, 0x616B
    ctx->pc = 0x66cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24939 << 16));
    // 0x66cefc: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66cefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66cf00: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66cf00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66cf04: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66cf04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66cf08: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cf0c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x66cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x66cf10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66cf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66cf14: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x66cf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66cf18: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66cf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66cf1c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66cf1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66cf20: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x66cf20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66cf24: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x66cf24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x66cf28: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x66cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x66cf2c: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x66cf2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x66cf30: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x66cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x66cf34: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x66cf34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66cf38: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x66cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x66cf3c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x66cf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66cf40: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x66cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x66cf44: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x66cf44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66cf48: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66cf48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66cf4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66cf4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66cf50: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x66cf50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x66cf54: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x66cf54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x66cf58: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x66cf58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x66cf5c: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x66cf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x66cf60: 0x3c03796b  lui         $v1, 0x796B
    ctx->pc = 0x66cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31083 << 16));
    // 0x66cf64: 0x34637267  ori         $v1, $v1, 0x7267
    ctx->pc = 0x66cf64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29287);
    // 0x66cf68: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66cf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66cf6c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66cf6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66cf70: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x66cf70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66cf74: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cf78: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x66cf78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x66cf7c: 0x34c67267  ori         $a2, $a2, 0x7267
    ctx->pc = 0x66cf7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    // 0x66cf80: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x66cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x66cf84: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x66cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66cf88: 0x3c0a6170  lui         $t2, 0x6170
    ctx->pc = 0x66cf88u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24944 << 16));
    // 0x66cf8c: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66cf8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66cf90: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cf94: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x66cf94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66cf98: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x66cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x66cf9c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66cfa0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x66cfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x66cfa4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x66cfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x66cfa8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66cfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66cfac: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x66cfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66cfb0: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x66cfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x66cfb4: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x66cfb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x66cfb8: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x66cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x66cfbc: 0x3c047970  lui         $a0, 0x7970
    ctx->pc = 0x66cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31088 << 16));
    // 0x66cfc0: 0x34847267  ori         $a0, $a0, 0x7267
    ctx->pc = 0x66cfc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29287);
    // 0x66cfc4: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66cfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66cfc8: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x66cfc8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x66cfcc: 0x36947267  ori         $s4, $s4, 0x7267
    ctx->pc = 0x66cfccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29287);
    // 0x66cfd0: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x66cfd0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cfd4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x66cfd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66cfd8: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x66cfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x66cfdc: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x66cfdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x66cfe0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cfe4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66cfe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66cfe8: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66cfe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66cfec: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x66cfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x66cff0: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x66cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x66cff4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x66cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x66cff8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x66cff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66cffc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x66cffcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x66d000: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66d000u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66d004: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x66d004u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x66d008: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66d008u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66d00c: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x66d00cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x66d010: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66d010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d014: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x66d014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x66d018: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66d018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d01c: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x66d01cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
    // 0x66d020: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66d020u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d024: 0xacec0008  sw          $t4, 0x8($a3)
    ctx->pc = 0x66d024u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 12));
    // 0x66d028: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66d028u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d02c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66d02cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d030: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x66d030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x66d034: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x66d034u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66d038: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66d038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66d03c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x66d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x66d040: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66d040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66d044: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x66d044u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x66d048: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x66d048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66d04c: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x66d04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x66d050: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x66d050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x66d054: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66d054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66d058: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x66d058u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x66d05c: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x66d05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x66d060: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x66d060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66d064: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x66d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x66d068: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x66d068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x66d06c: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x66d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x66d070: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x66d070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x66d074: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66d074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66d078: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x66d078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x66d07c: 0xafaf0120  sw          $t7, 0x120($sp)
    ctx->pc = 0x66d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 15));
    // 0x66d080: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66D080u;
    SET_GPR_U32(ctx, 31, 0x66D088u);
    ctx->pc = 0x66D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D080u;
    // 0x66d084: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66D080u, 0x66D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D088u;
label_66d088:
    // 0x66d088: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66d088u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d08c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66D08Cu;
    {
        const bool branch_taken_0x66d08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D08Cu;
        // 0x66d090: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d08c) {
            ctx->pc = 0x66D0ACu;
            goto label_66d0ac;
        }
    }
    ctx->pc = 0x66D094u;
    // 0x66d094: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66D094u;
    {
        const bool branch_taken_0x66d094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D094u;
        // 0x66d098: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d094) {
            ctx->pc = 0x66D0ACu;
            goto label_66d0ac;
        }
    }
    ctx->pc = 0x66D09Cu;
    // 0x66d09c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66D09Cu;
    {
        const bool branch_taken_0x66d09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D09Cu;
        // 0x66d0a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d09c) {
            ctx->pc = 0x66D0ACu;
            goto label_66d0ac;
        }
    }
    ctx->pc = 0x66D0A4u;
    // 0x66d0a4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66D0A4u;
    {
        const bool branch_taken_0x66d0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D0A4u;
        // 0x66d0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d0a4) {
            ctx->pc = 0x66D0B0u;
            goto label_66d0b0;
        }
    }
    ctx->pc = 0x66D0ACu;
label_66d0ac:
    // 0x66d0ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66d0b0:
    // 0x66d0b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66D0B0u;
    {
        const bool branch_taken_0x66d0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D0B0u;
        // 0x66d0b4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d0b0) {
            ctx->pc = 0x66D0ECu;
            goto label_66d0ec;
        }
    }
    ctx->pc = 0x66D0B8u;
    // 0x66d0b8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66d0b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66d0bc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66d0bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66d0c0: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66d0c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66d0c4: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x66d0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66d0c8: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66d0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66d0cc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66d0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d0d0: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66d0d0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66d0d4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66d0d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66d0d8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66d0d8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66d0dc: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66d0dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d0e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D0E0u;
    SET_GPR_U32(ctx, 31, 0x66D0E8u);
    ctx->pc = 0x66D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D0E0u;
    // 0x66d0e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D0E0u, 0x66D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D0E8u;
label_66d0e8:
    // 0x66d0e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66d0e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66d0ec:
    // 0x66d0ec: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x66d0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x66d0f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66d0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d0f4: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x66d0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x66d0f8: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x66d0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66d0fc: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x66d0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66d100: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x66d100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66d104: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x66d104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66d108: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x66d108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66d10c: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x66d10cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66d110: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x66d110u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66d114: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x66d114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66d118: 0x3e00008  jr          $ra
    ctx->pc = 0x66D118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D118u;
        // 0x66d11c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D120u;
    // 0x66d120: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66d124: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66d124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66d128: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66d128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66d12c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66d12cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d130: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66d130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66d134: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66d134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d138: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66d138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66d13c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66d13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d140: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66d140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66d144: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66d144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66d148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66d14c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66D14Cu;
    SET_GPR_U32(ctx, 31, 0x66D154u);
    ctx->pc = 0x66D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D14Cu;
    // 0x66d150: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66D14Cu, 0x66D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D154u;
label_66d154:
    // 0x66d154: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x66d154u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66d158: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x66d158u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x66d15c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x66d15cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d160: 0x22a5024  and         $t2, $s1, $t2
    ctx->pc = 0x66d160u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & GPR_U64(ctx, 10));
    // 0x66d164: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66d164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66d168: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66d168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d16c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66d16cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d170: 0x11483f  dsra32      $t1, $s1, 0
    ctx->pc = 0x66d170u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66d174: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x66d174u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d178: 0x24a55ed0  addiu       $a1, $a1, 0x5ED0
    ctx->pc = 0x66d178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24272));
    // 0x66d17c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x66d17cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x66d180: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x66d180u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x66d184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D184u;
    SET_GPR_U32(ctx, 31, 0x66D18Cu);
    ctx->pc = 0x66D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D184u;
    // 0x66d188: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D184u, 0x66D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D18Cu;
label_66d18c:
    // 0x66d18c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66d18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66d190: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66d190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66d194: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66d194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d198: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66d198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d19c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66d19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x66D1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D1A0u;
        // 0x66d1a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D1A8u;
    // 0x66d1a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66d1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66d1ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66d1b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66d1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66d1b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66d1b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66d1bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66d1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66d1c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66d1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1c8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66d1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66d1cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66d1ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66d1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66d1d4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66D1D4u;
    SET_GPR_U32(ctx, 31, 0x66D1DCu);
    ctx->pc = 0x66D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D1D4u;
    // 0x66d1d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66D1D4u, 0x66D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D1DCu;
label_66d1dc:
    // 0x66d1dc: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x66d1dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66d1e0: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x66d1e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x66d1e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x66d1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d1e8: 0x22a5024  and         $t2, $s1, $t2
    ctx->pc = 0x66d1e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & GPR_U64(ctx, 10));
    // 0x66d1ec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66d1f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66d1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66d1f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1f8: 0x11483f  dsra32      $t1, $s1, 0
    ctx->pc = 0x66d1f8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66d1fc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x66d1fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d200: 0x24a55fa0  addiu       $a1, $a1, 0x5FA0
    ctx->pc = 0x66d200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24480));
    // 0x66d204: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x66d204u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x66d208: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x66d208u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x66d20c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D20Cu;
    SET_GPR_U32(ctx, 31, 0x66D214u);
    ctx->pc = 0x66D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D20Cu;
    // 0x66d210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D20Cu, 0x66D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D214u;
label_66d214:
    // 0x66d214: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66d214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66d218: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66d218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66d21c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66d21cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d220: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66d220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66d224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d228: 0x3e00008  jr          $ra
    ctx->pc = 0x66D228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D228u;
        // 0x66d22c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D230u;
}
