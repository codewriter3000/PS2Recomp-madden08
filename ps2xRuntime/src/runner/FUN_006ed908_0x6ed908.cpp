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

// Function: FUN_006ed908
// Address: 0x6ed908 - 0x6eda58
void FUN_006ed908_0x6ed908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ed908_0x6ed908");
#endif

    switch (ctx->pc) {
        case 0x6ed94cu: goto label_6ed94c;
        case 0x6ed954u: goto label_6ed954;
        case 0x6ed970u: goto label_6ed970;
        case 0x6ed978u: goto label_6ed978;
        case 0x6ed994u: goto label_6ed994;
        case 0x6ed99cu: goto label_6ed99c;
        case 0x6ed9b0u: goto label_6ed9b0;
        case 0x6ed9ecu: goto label_6ed9ec;
        case 0x6ed9fcu: goto label_6ed9fc;
        case 0x6eda04u: goto label_6eda04;
        case 0x6eda18u: goto label_6eda18;
        case 0x6eda20u: goto label_6eda20;
        case 0x6eda28u: goto label_6eda28;
        case 0x6eda30u: goto label_6eda30;
        default: break;
    }

    ctx->pc = 0x6ed908u;

    // 0x6ed908: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ed908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ed90c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ed90cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed910: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6ed910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6ed914: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ed914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ed918: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6ed918u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed91c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ed91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ed920: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6ed920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed924: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ed924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed928: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6ed928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6ed92c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ed92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ed930: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6ed930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ed934: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ed934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ed938: 0x34a52044  ori         $a1, $a1, 0x2044
    ctx->pc = 0x6ed938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8260);
    // 0x6ed93c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6ed93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6ed940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ed940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ed944: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6ED944u;
    SET_GPR_U32(ctx, 31, 0x6ED94Cu);
    ctx->pc = 0x6ED948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED944u;
    // 0x6ed948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6ED944u, 0x6ED94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED94Cu;
label_6ed94c:
    // 0x6ed94c: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6ED94Cu;
    SET_GPR_U32(ctx, 31, 0x6ED954u);
    ctx->pc = 0x6ED950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED94Cu;
    // 0x6ed950: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6ED94Cu, 0x6ED954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED954u;
label_6ed954:
    // 0x6ed954: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6ed954u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6ed958: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6ed958u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed95c: 0x26106fe4  addiu       $s0, $s0, 0x6FE4
    ctx->pc = 0x6ed95cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28644));
    // 0x6ed960: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6ed960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed964: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ed964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed968: 0xc1bcdd4  jal         func_6F3750
    ctx->pc = 0x6ED968u;
    SET_GPR_U32(ctx, 31, 0x6ED970u);
    ctx->pc = 0x6ED96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED968u;
    // 0x6ed96c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3750u, 0x6ED968u, 0x6ED970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED970u;
label_6ed970:
    // 0x6ed970: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6ED970u;
    SET_GPR_U32(ctx, 31, 0x6ED978u);
    ctx->pc = 0x6ED974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED970u;
    // 0x6ed974: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6ED970u, 0x6ED978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED978u;
label_6ed978:
    // 0x6ed978: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6ed978u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6ed97c: 0x2607e820  addiu       $a3, $s0, -0x17E0
    ctx->pc = 0x6ed97cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961184));
    // 0x6ed980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ed980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed984: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ed984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed988: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6ed988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed98c: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6ED98Cu;
    SET_GPR_U32(ctx, 31, 0x6ED994u);
    ctx->pc = 0x6ED990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED98Cu;
    // 0x6ed990: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6ED98Cu, 0x6ED994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED994u;
label_6ed994:
    // 0x6ed994: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6ED994u;
    SET_GPR_U32(ctx, 31, 0x6ED99Cu);
    ctx->pc = 0x6ED998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED994u;
    // 0x6ed998: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6ED994u, 0x6ED99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED99Cu;
label_6ed99c:
    // 0x6ed99c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6ed99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6ed9a0: 0x26100058  addiu       $s0, $s0, 0x58
    ctx->pc = 0x6ed9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x6ed9a4: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6ed9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6ed9a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ed9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed9ac: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x6ed9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_6ed9b0:
    // 0x6ed9b0: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6ed9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ed9b4: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6ed9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ed9b8: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x6ed9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed9bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ed9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6ed9c0: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x6ed9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed9c4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x6ed9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6ed9c8: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6ed9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ed9cc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6ED9CCu;
    {
        const bool branch_taken_0x6ed9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED9CCu;
        // 0x6ed9d0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed9cc) {
            ctx->pc = 0x6ED9B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed9b0;
        }
    }
    ctx->pc = 0x6ED9D4u;
    // 0x6ed9d4: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6ed9d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6ed9d8: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x6ed9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6ed9dc: 0x26105800  addiu       $s0, $s0, 0x5800
    ctx->pc = 0x6ed9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22528));
    // 0x6ed9e0: 0xae111558  sw          $s1, 0x1558($s0)
    ctx->pc = 0x6ed9e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x936D58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x936D58u, _value); } while (0);
    // 0x6ed9e4: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6ED9E4u;
    SET_GPR_U32(ctx, 31, 0x6ED9ECu);
    ctx->pc = 0x6ED9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED9E4u;
    // 0x6ed9e8: 0xae141554  sw          $s4, 0x1554($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5460), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6ED9E4u, 0x6ED9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED9ECu;
label_6ed9ec:
    // 0x6ed9ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ed9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed9f0: 0x26061570  addiu       $a2, $s0, 0x1570
    ctx->pc = 0x6ed9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5488));
    // 0x6ed9f4: 0xc1bce5a  jal         func_6F3968
    ctx->pc = 0x6ED9F4u;
    SET_GPR_U32(ctx, 31, 0x6ED9FCu);
    ctx->pc = 0x6ED9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED9F4u;
    // 0x6ed9f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3968u, 0x6ED9F4u, 0x6ED9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED9FCu;
label_6ed9fc:
    // 0x6ed9fc: 0xc1bb48e  jal         func_6ED238
    ctx->pc = 0x6ED9FCu;
    SET_GPR_U32(ctx, 31, 0x6EDA04u);
    ctx->pc = 0x6EDA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED9FCu;
    // 0x6eda00: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED238u, 0x6ED9FCu, 0x6EDA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDA04u;
label_6eda04:
    // 0x6eda04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6eda04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6eda08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6eda0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda10: 0xc1bb582  jal         func_6ED608
    ctx->pc = 0x6EDA10u;
    SET_GPR_U32(ctx, 31, 0x6EDA18u);
    ctx->pc = 0x6EDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDA10u;
    // 0x6eda14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED608u, 0x6EDA10u, 0x6EDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDA18u;
label_6eda18:
    // 0x6eda18: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EDA18u;
    SET_GPR_U32(ctx, 31, 0x6EDA20u);
    ctx->pc = 0x6EDA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDA18u;
    // 0x6eda1c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EDA18u, 0x6EDA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDA20u;
label_6eda20:
    // 0x6eda20: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EDA20u;
    SET_GPR_U32(ctx, 31, 0x6EDA28u);
    ctx->pc = 0x6EDA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDA20u;
    // 0x6eda24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EDA20u, 0x6EDA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDA28u;
label_6eda28:
    // 0x6eda28: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6EDA28u;
    SET_GPR_U32(ctx, 31, 0x6EDA30u);
    ctx->pc = 0x6EDA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDA28u;
    // 0x6eda2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6EDA28u, 0x6EDA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDA30u;
label_6eda30:
    // 0x6eda30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6eda30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda34: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6eda34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6eda38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6eda38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6eda3c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6eda3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6eda40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6eda40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6eda44: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6eda44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6eda48: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6eda48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eda4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eda4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eda50: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDA50u;
        // 0x6eda54: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDA58u;
}
