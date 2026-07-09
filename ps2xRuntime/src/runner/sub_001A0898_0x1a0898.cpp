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

// Function: sub_001A0898
// Address: 0x1a0898 - 0x1a0b60
void sub_001A0898_0x1a0898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0898_0x1a0898");
#endif

    switch (ctx->pc) {
        case 0x1a0964u: goto label_1a0964;
        case 0x1a09a0u: goto label_1a09a0;
        case 0x1a09d4u: goto label_1a09d4;
        case 0x1a09e4u: goto label_1a09e4;
        case 0x1a0a00u: goto label_1a0a00;
        case 0x1a0a90u: goto label_1a0a90;
        case 0x1a0ad8u: goto label_1a0ad8;
        case 0x1a0b08u: goto label_1a0b08;
        default: break;
    }

    ctx->pc = 0x1a0898u;

    // 0x1a0898: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1a0898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1a089c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1a089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1a08a0: 0x27aa0098  addiu       $t2, $sp, 0x98
    ctx->pc = 0x1a08a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1a08a4: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1a08a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1a08a8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1a08a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08ac: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1a08acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1a08b0: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1a08b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08b4: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1a08b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1a08b8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1a08b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08bc: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1a08bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1a08c0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1a08c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08c4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1a08c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a08c8: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x1a08c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1a08cc: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x1a08ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1a08d0: 0x27a90094  addiu       $t1, $sp, 0x94
    ctx->pc = 0x1a08d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1a08d4: 0x27ab009c  addiu       $t3, $sp, 0x9C
    ctx->pc = 0x1a08d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1a08d8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1a08d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08dc: 0x27af0090  addiu       $t7, $sp, 0x90
    ctx->pc = 0x1a08dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a08e0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1a08e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1a08e4: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x1a08e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x1a08e8: 0x27a20078  addiu       $v0, $sp, 0x78
    ctx->pc = 0x1a08e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1a08ec: 0x27a3007c  addiu       $v1, $sp, 0x7C
    ctx->pc = 0x1a08ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1a08f0: 0x27ac00a0  addiu       $t4, $sp, 0xA0
    ctx->pc = 0x1a08f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a08f4: 0x27ad00a4  addiu       $t5, $sp, 0xA4
    ctx->pc = 0x1a08f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1a08f8: 0x27ae00a8  addiu       $t6, $sp, 0xA8
    ctx->pc = 0x1a08f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a08fc: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1a08fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1a0900: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a0900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a0904: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1a0904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1a0908: 0x1e0a82d  daddu       $s5, $t7, $zero
    ctx->pc = 0x1a0908u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a090c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a090cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a0910: 0x24a59290  addiu       $a1, $a1, -0x6D70
    ctx->pc = 0x1a0910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939280));
    // 0x1a0914: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1a0914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1a0918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a091c: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1a091cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1a0920: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1a0920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a0924: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1a0924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1a0928: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x1a0928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1a092c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1a092cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1a0930: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x1a0930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1a0934: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1a0934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1a0938: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x1a0938u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1a093c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1a093cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1a0940: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x1a0940u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a0944: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a0944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a0948: 0x27ab0074  addiu       $t3, $sp, 0x74
    ctx->pc = 0x1a0948u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1a094c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1a094cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1a0950: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a0950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a0954: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1a0954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1a0958: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1a0958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x1a095c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A095Cu;
    SET_GPR_U32(ctx, 31, 0x1A0964u);
    ctx->pc = 0x1A0960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A095Cu;
    // 0x1a0960: 0xafaf0028  sw          $t7, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A095Cu, 0x1A0964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0964u;
label_1a0964:
    // 0x1a0964: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a0964u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0968: 0x16800067  bnez        $s4, . + 4 + (0x67 << 2)
    ctx->pc = 0x1A0968u;
    {
        const bool branch_taken_0x1a0968 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0968u;
        // 0x1a096c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0968) {
            ctx->pc = 0x1A0B08u;
            goto label_1a0b08;
        }
    }
    ctx->pc = 0x1A0970u;
    // 0x1a0970: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1A0970u;
    {
        const bool branch_taken_0x1a0970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0970u;
        // 0x1a0974: 0x8fa500b8  lw          $a1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0970) {
            ctx->pc = 0x1A0A68u;
            goto label_1a0a68;
        }
    }
    ctx->pc = 0x1A0978u;
    // 0x1a0978: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a0978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a097c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1a097cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1a0980: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x1a0980u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a0984: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A0984u;
    {
        const bool branch_taken_0x1a0984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0984u;
        // 0x1a0988: 0xa21823  subu        $v1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0984) {
            ctx->pc = 0x1A09C0u;
            goto label_1a09c0;
        }
    }
    ctx->pc = 0x1A098Cu;
    // 0x1a098c: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1a098cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a0990: 0x105102b  sltu        $v0, $t0, $a1
    ctx->pc = 0x1a0990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1a0994: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A0994u;
    {
        const bool branch_taken_0x1a0994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0994u;
        // 0x1a0998: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0994) {
            ctx->pc = 0x1A09C4u;
            goto label_1a09c4;
        }
    }
    ctx->pc = 0x1A099Cu;
    // 0x1a099c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1a099cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1a09a0:
    // 0x1a09a0: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1a09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a09a4: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x1a09a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a09a8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1a09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1a09ac: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1a09acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a09b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a09b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a09b4: 0x105182b  sltu        $v1, $t0, $a1
    ctx->pc = 0x1a09b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1a09b8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A09B8u;
    {
        const bool branch_taken_0x1a09b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09B8u;
        // 0x1a09bc: 0x2248821  addu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a09b8) {
            ctx->pc = 0x1A09A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a09a0;
        }
    }
    ctx->pc = 0x1A09C0u;
label_1a09c0:
    // 0x1a09c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a09c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1a09c4:
    // 0x1a09c4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a09c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a09c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09cc: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1A09CCu;
    SET_GPR_U32(ctx, 31, 0x1A09D4u);
    ctx->pc = 0x1A09D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09CCu;
    // 0x1a09d0: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1A09CCu, 0x1A09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09D4u;
label_1a09d4:
    // 0x1a09d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a09d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a09d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09dc: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1A09DCu;
    SET_GPR_U32(ctx, 31, 0x1A09E4u);
    ctx->pc = 0x1A09E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09DCu;
    // 0x1a09e0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1A09DCu, 0x1A09E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09E4u;
label_1a09e4:
    // 0x1a09e4: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A09E4u;
    {
        const bool branch_taken_0x1a09e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a09e4) {
            ctx->pc = 0x1A0A68u;
            goto label_1a0a68;
        }
    }
    ctx->pc = 0x1A09ECu;
    // 0x1a09ec: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A09ECu;
    {
        const bool branch_taken_0x1a09ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09ECu;
        // 0x1a09f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a09ec) {
            ctx->pc = 0x1A0A34u;
            goto label_1a0a34;
        }
    }
    ctx->pc = 0x1A09F4u;
    // 0x1a09f4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1a09f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a09f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09fc: 0x0  nop
    ctx->pc = 0x1a09fcu;
    // NOP
label_1a0a00:
    // 0x1a0a00: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x1a0a00u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x1a0a04: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x1a0a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a0a08: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x1a0a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x1a0a0c: 0x52070001  beql        $s0, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0A0Cu;
    {
        const bool branch_taken_0x1a0a0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        if (branch_taken_0x1a0a0c) {
            ctx->pc = 0x1A0A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0A0Cu;
            // 0x1a0a10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0A14u;
            goto label_1a0a14;
        }
    }
    ctx->pc = 0x1A0A14u;
label_1a0a14:
    // 0x1a0a14: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a0a18: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1a0a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a0a1c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x1a0a1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0a20: 0x110282b  sltu        $a1, $t0, $s0
    ctx->pc = 0x1a0a20u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a0a24: 0x3012  mflo        $a2
    ctx->pc = 0x1a0a24u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1a0a28: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a0a2c: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A0A2Cu;
    {
        const bool branch_taken_0x1a0a2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A2Cu;
        // 0x1a0a30: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a2c) {
            ctx->pc = 0x1A0A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0a00;
        }
    }
    ctx->pc = 0x1A0A34u;
label_1a0a34:
    // 0x1a0a34: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x1a0a34u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x1a0a38: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0A38u;
    {
        const bool branch_taken_0x1a0a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a38) {
            ctx->pc = 0x1A0A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0A38u;
            // 0x1a0a3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0A40u;
            goto label_1a0a40;
        }
    }
    ctx->pc = 0x1A0A40u;
label_1a0a40:
    // 0x1a0a40: 0x3010  mfhi        $a2
    ctx->pc = 0x1a0a40u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1a0a44: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A0A44u;
    {
        const bool branch_taken_0x1a0a44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A44u;
        // 0x1a0a48: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a44) {
            ctx->pc = 0x1A0A68u;
            goto label_1a0a68;
        }
    }
    ctx->pc = 0x1A0A4Cu;
    // 0x1a0a4c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0A4Cu;
    {
        const bool branch_taken_0x1a0a4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a4c) {
            ctx->pc = 0x1A0A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0A4Cu;
            // 0x1a0a50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0A54u;
            goto label_1a0a54;
        }
    }
    ctx->pc = 0x1A0A54u;
label_1a0a54:
    // 0x1a0a54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a0a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a0a58: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1a0a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1a0a5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a0a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a0a60: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1a0a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a0a64: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a0a64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a0a68:
    // 0x1a0a68: 0x16800027  bnez        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A0A68u;
    {
        const bool branch_taken_0x1a0a68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A68u;
        // 0x1a0a6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a68) {
            ctx->pc = 0x1A0B08u;
            goto label_1a0b08;
        }
    }
    ctx->pc = 0x1A0A70u;
    // 0x1a0a70: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1a0a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1a0a74: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x1a0a74u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x1a0a78: 0x290102b  sltu        $v0, $s4, $s0
    ctx->pc = 0x1a0a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a0a7c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A0A7Cu;
    {
        const bool branch_taken_0x1a0a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A7Cu;
        // 0x1a0a80: 0x320affff  andi        $t2, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a7c) {
            ctx->pc = 0x1A0AC4u;
            goto label_1a0ac4;
        }
    }
    ctx->pc = 0x1A0A84u;
    // 0x1a0a84: 0x2a0782d  daddu       $t7, $s5, $zero
    ctx->pc = 0x1a0a84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0a88: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x1a0a88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a0a8c: 0x0  nop
    ctx->pc = 0x1a0a8cu;
    // NOP
label_1a0a90:
    // 0x1a0a90: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x1a0a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a0a94: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x1a0a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1a0a98: 0x1e32021  addu        $a0, $t7, $v1
    ctx->pc = 0x1a0a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1a0a9c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1a0a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a0aa0: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x1a0aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a0aa4: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1a0aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a0aa8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1a0aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a0aac: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x1a0aacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1a0ab0: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1a0ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1a0ab4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1a0ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a0ab8: 0x110102b  sltu        $v0, $t0, $s0
    ctx->pc = 0x1a0ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a0abc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A0ABCu;
    {
        const bool branch_taken_0x1a0abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0ABCu;
        // 0x1a0ac0: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0abc) {
            ctx->pc = 0x1A0A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0a90;
        }
    }
    ctx->pc = 0x1A0AC4u;
label_1a0ac4:
    // 0x1a0ac4: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x1a0ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ac8: 0x2d020007  sltiu       $v0, $t0, 0x7
    ctx->pc = 0x1a0ac8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a0acc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A0ACCu;
    {
        const bool branch_taken_0x1a0acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0ACCu;
        // 0x1a0ad0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0acc) {
            ctx->pc = 0x1A0B30u;
            goto label_1a0b30;
        }
    }
    ctx->pc = 0x1A0AD4u;
    // 0x1a0ad4: 0x0  nop
    ctx->pc = 0x1a0ad4u;
    // NOP
label_1a0ad8:
    // 0x1a0ad8: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x1a0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a0adc: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x1a0adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a0ae0: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1a0ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a0ae4: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x1a0ae4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a0ae8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a0ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a0aec: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1a0aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a0af0: 0x2d020007  sltiu       $v0, $t0, 0x7
    ctx->pc = 0x1a0af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a0af4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A0AF4u;
    {
        const bool branch_taken_0x1a0af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0AF4u;
        // 0x1a0af8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0af4) {
            ctx->pc = 0x1A0AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0ad8;
        }
    }
    ctx->pc = 0x1A0AFCu;
    // 0x1a0afc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A0AFCu;
    {
        const bool branch_taken_0x1a0afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0AFCu;
        // 0x1a0b00: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0afc) {
            ctx->pc = 0x1A0B30u;
            goto label_1a0b30;
        }
    }
    ctx->pc = 0x1A0B04u;
    // 0x1a0b04: 0x0  nop
    ctx->pc = 0x1a0b04u;
    // NOP
label_1a0b08:
    // 0x1a0b08: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x1a0b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a0b0c: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x1a0b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a0b10: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1a0b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a0b14: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x1a0b14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a0b18: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a0b18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a0b1c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1a0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a0b20: 0x2d020007  sltiu       $v0, $t0, 0x7
    ctx->pc = 0x1a0b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a0b24: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A0B24u;
    {
        const bool branch_taken_0x1a0b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B24u;
        // 0x1a0b28: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0b24) {
            ctx->pc = 0x1A0B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0b08;
        }
    }
    ctx->pc = 0x1A0B2Cu;
    // 0x1a0b2c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1a0b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1a0b30:
    // 0x1a0b30: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1a0b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a0b34: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1a0b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a0b38: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1a0b38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a0b3c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1a0b3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a0b40: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1a0b40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a0b44: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1a0b44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a0b48: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1a0b48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a0b4c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1a0b4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a0b50: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1a0b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a0b54: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B54u;
        // 0x1a0b58: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0B5Cu;
    // 0x1a0b5c: 0x0  nop
    ctx->pc = 0x1a0b5cu;
    // NOP
}
