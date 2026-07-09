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

// Function: FUN_003e5fa8
// Address: 0x3e5fa8 - 0x3e61b0
void FUN_003e5fa8_0x3e5fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5fa8_0x3e5fa8");
#endif

    switch (ctx->pc) {
        case 0x3e6014u: goto label_3e6014;
        case 0x3e608cu: goto label_3e608c;
        case 0x3e60dcu: goto label_3e60dc;
        case 0x3e60f0u: goto label_3e60f0;
        case 0x3e6104u: goto label_3e6104;
        case 0x3e6118u: goto label_3e6118;
        case 0x3e6130u: goto label_3e6130;
        case 0x3e6148u: goto label_3e6148;
        case 0x3e6160u: goto label_3e6160;
        case 0x3e6180u: goto label_3e6180;
        default: break;
    }

    ctx->pc = 0x3e5fa8u;

    // 0x3e5fa8: 0x27bdf2d0  addiu       $sp, $sp, -0xD30
    ctx->pc = 0x3e5fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963920));
    // 0x3e5fac: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3e5facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5fb0: 0x7fb30cf0  sq          $s3, 0xCF0($sp)
    ctx->pc = 0x3e5fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3312), GPR_VEC(ctx, 19));
    // 0x3e5fb4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x3e5fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x3e5fb8: 0x7fb40ce0  sq          $s4, 0xCE0($sp)
    ctx->pc = 0x3e5fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3296), GPR_VEC(ctx, 20));
    // 0x3e5fbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e5fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5fc0: 0x7fb50cd0  sq          $s5, 0xCD0($sp)
    ctx->pc = 0x3e5fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3280), GPR_VEC(ctx, 21));
    // 0x3e5fc4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e5fc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5fc8: 0x7fb00d20  sq          $s0, 0xD20($sp)
    ctx->pc = 0x3e5fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3360), GPR_VEC(ctx, 16));
    // 0x3e5fcc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3e5fccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5fd0: 0x7fb10d10  sq          $s1, 0xD10($sp)
    ctx->pc = 0x3e5fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3344), GPR_VEC(ctx, 17));
    // 0x3e5fd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e5fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5fd8: 0x7fb20d00  sq          $s2, 0xD00($sp)
    ctx->pc = 0x3e5fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3328), GPR_VEC(ctx, 18));
    // 0x3e5fdc: 0x7fb60cc0  sq          $s6, 0xCC0($sp)
    ctx->pc = 0x3e5fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3264), GPR_VEC(ctx, 22));
    // 0x3e5fe0: 0x7fb70cb0  sq          $s7, 0xCB0($sp)
    ctx->pc = 0x3e5fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3248), GPR_VEC(ctx, 23));
    // 0x3e5fe4: 0x7fbe0ca0  sq          $fp, 0xCA0($sp)
    ctx->pc = 0x3e5fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3232), GPR_VEC(ctx, 30));
    // 0x3e5fe8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3E5FE8u;
    {
        const bool branch_taken_0x3e5fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5FE8u;
        // 0x3e5fec: 0xffbf0c90  sd          $ra, 0xC90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 3216), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5fe8) {
            ctx->pc = 0x3E6068u;
            goto label_3e6068;
        }
    }
    ctx->pc = 0x3E5FF0u;
    // 0x3e5ff0: 0x24a20a80  addiu       $v0, $a1, 0xA80
    ctx->pc = 0x3e5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2688));
    // 0x3e5ff4: 0x27b00a90  addiu       $s0, $sp, 0xA90
    ctx->pc = 0x3e5ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2704));
    // 0x3e5ff8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e5ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e5ffc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x3e5ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3e6000: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3e6000u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3e6004: 0x27b10038  addiu       $s1, $sp, 0x38
    ctx->pc = 0x3e6004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3e6008: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e6008u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e600c: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3e600cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3e6010: 0x27b20064  addiu       $s2, $sp, 0x64
    ctx->pc = 0x3e6010u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_3e6014:
    // 0x3e6014: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3e6014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e6018: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3e6018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e601c: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x3e601cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e6020: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x3e6020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e6024: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x3e6024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3e6028: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x3e6028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3e602c: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x3e602cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3e6030: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x3e6030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3e6034: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3e6034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6038: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3e6038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e603c: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x3e603cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6040: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x3e6040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6044: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x3e6044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6048: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x3e6048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e604c: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x3e604cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6050: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x3e6050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6054: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e6054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e6058: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E6058u;
    {
        const bool branch_taken_0x3e6058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6058u;
        // 0x3e605c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6058) {
            ctx->pc = 0x3E6014u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e6014;
        }
    }
    ctx->pc = 0x3E6060u;
    // 0x3e6060: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3E6060u;
    {
        const bool branch_taken_0x3e6060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e6060) {
            ctx->pc = 0x3E60B8u;
            goto label_3e60b8;
        }
    }
    ctx->pc = 0x3E6068u;
label_3e6068:
    // 0x3e6068: 0x24a20a80  addiu       $v0, $a1, 0xA80
    ctx->pc = 0x3e6068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2688));
    // 0x3e606c: 0x27b00a90  addiu       $s0, $sp, 0xA90
    ctx->pc = 0x3e606cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2704));
    // 0x3e6070: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e6070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6074: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x3e6074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3e6078: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3e6078u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3e607c: 0x27b10038  addiu       $s1, $sp, 0x38
    ctx->pc = 0x3e607cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3e6080: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e6080u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e6084: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3e6084u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3e6088: 0x27b20064  addiu       $s2, $sp, 0x64
    ctx->pc = 0x3e6088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_3e608c:
    // 0x3e608c: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3e608cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e6090: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x3e6090u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e6094: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x3e6094u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e6098: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x3e6098u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e609c: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3e609cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x3e60a0: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x3e60a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x3e60a4: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x3e60a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x3e60a8: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x3e60a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x3e60ac: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e60acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e60b0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E60B0u;
    {
        const bool branch_taken_0x3e60b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E60B0u;
        // 0x3e60b4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e60b0) {
            ctx->pc = 0x3E608Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e608c;
        }
    }
    ctx->pc = 0x3E60B8u;
label_3e60b8:
    // 0x3e60b8: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3e60b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e60bc: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3e60bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e60c0: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x3e60c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e60c4: 0x24c61198  addiu       $a2, $a2, 0x1198
    ctx->pc = 0x3e60c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4504));
    // 0x3e60c8: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x3e60c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e60cc: 0xa3a00a90  sb          $zero, 0xA90($sp)
    ctx->pc = 0x3e60ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2704), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e60d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e60d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e60d4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E60D4u;
    SET_GPR_U32(ctx, 31, 0x3E60DCu);
    ctx->pc = 0x3E60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E60D4u;
    // 0x3e60d8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E60D4u, 0x3E60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E60DCu;
label_3e60dc:
    // 0x3e60dc: 0x26c611a8  addiu       $a2, $s6, 0x11A8
    ctx->pc = 0x3e60dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4520));
    // 0x3e60e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e60e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e60e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e60e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e60e8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E60E8u;
    SET_GPR_U32(ctx, 31, 0x3E60F0u);
    ctx->pc = 0x3E60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E60E8u;
    // 0x3e60ec: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E60E8u, 0x3E60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E60F0u;
label_3e60f0:
    // 0x3e60f0: 0x8fa700e8  lw          $a3, 0xE8($sp)
    ctx->pc = 0x3e60f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x3e60f4: 0x26e611c0  addiu       $a2, $s7, 0x11C0
    ctx->pc = 0x3e60f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4544));
    // 0x3e60f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e60f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e60fc: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E60FCu;
    SET_GPR_U32(ctx, 31, 0x3E6104u);
    ctx->pc = 0x3E6100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E60FCu;
    // 0x3e6100: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E60FCu, 0x3E6104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6104u;
label_3e6104:
    // 0x3e6104: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x3e6104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x3e6108: 0x27c611c8  addiu       $a2, $fp, 0x11C8
    ctx->pc = 0x3e6108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4552));
    // 0x3e610c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e610cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6110: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E6110u;
    SET_GPR_U32(ctx, 31, 0x3E6118u);
    ctx->pc = 0x3E6114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6110u;
    // 0x3e6114: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E6110u, 0x3E6118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6118u;
label_3e6118:
    // 0x3e6118: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x3e6118u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e611c: 0x3c0a0010  lui         $t2, 0x10
    ctx->pc = 0x3e611cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16 << 16));
    // 0x3e6120: 0x254611d0  addiu       $a2, $t2, 0x11D0
    ctx->pc = 0x3e6120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 4560));
    // 0x3e6124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e6124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6128: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E6128u;
    SET_GPR_U32(ctx, 31, 0x3E6130u);
    ctx->pc = 0x3E612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6128u;
    // 0x3e612c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E6128u, 0x3E6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6130u;
label_3e6130:
    // 0x3e6130: 0x8fa700f4  lw          $a3, 0xF4($sp)
    ctx->pc = 0x3e6130u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x3e6134: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e6134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e6138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e6138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e613c: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x3e613cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e6140: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E6140u;
    SET_GPR_U32(ctx, 31, 0x3E6148u);
    ctx->pc = 0x3E6144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6140u;
    // 0x3e6144: 0x244611d8  addiu       $a2, $v0, 0x11D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E6140u, 0x3E6148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6148u;
label_3e6148:
    // 0x3e6148: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e6148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e614c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e614cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6150: 0x24a611b8  addiu       $a2, $a1, 0x11B8
    ctx->pc = 0x3e6150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4536));
    // 0x3e6154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e6154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6158: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E6158u;
    SET_GPR_U32(ctx, 31, 0x3E6160u);
    ctx->pc = 0x3E615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6158u;
    // 0x3e615c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E6158u, 0x3E6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6160u;
label_3e6160:
    // 0x3e6160: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e6160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e6164: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e6164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6168: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e6168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e616c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3e616cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6170: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x3e6170u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6174: 0x34a56363  ori         $a1, $a1, 0x6363
    ctx->pc = 0x3e6174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25443);
    // 0x3e6178: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6178u;
    SET_GPR_U32(ctx, 31, 0x3E6180u);
    ctx->pc = 0x3E617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6178u;
    // 0x3e617c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6178u, 0x3E6180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6180u;
label_3e6180:
    // 0x3e6180: 0x7bb00d20  lq          $s0, 0xD20($sp)
    ctx->pc = 0x3e6180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3360)));
    // 0x3e6184: 0x7bb10d10  lq          $s1, 0xD10($sp)
    ctx->pc = 0x3e6184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x3e6188: 0x7bb20d00  lq          $s2, 0xD00($sp)
    ctx->pc = 0x3e6188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3328)));
    // 0x3e618c: 0x7bb30cf0  lq          $s3, 0xCF0($sp)
    ctx->pc = 0x3e618cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3312)));
    // 0x3e6190: 0x7bb40ce0  lq          $s4, 0xCE0($sp)
    ctx->pc = 0x3e6190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3296)));
    // 0x3e6194: 0x7bb50cd0  lq          $s5, 0xCD0($sp)
    ctx->pc = 0x3e6194u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3280)));
    // 0x3e6198: 0x7bb60cc0  lq          $s6, 0xCC0($sp)
    ctx->pc = 0x3e6198u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3264)));
    // 0x3e619c: 0x7bb70cb0  lq          $s7, 0xCB0($sp)
    ctx->pc = 0x3e619cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3248)));
    // 0x3e61a0: 0x7bbe0ca0  lq          $fp, 0xCA0($sp)
    ctx->pc = 0x3e61a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 3232)));
    // 0x3e61a4: 0xdfbf0c90  ld          $ra, 0xC90($sp)
    ctx->pc = 0x3e61a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3216)));
    // 0x3e61a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E61A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E61A8u;
        // 0x3e61ac: 0x27bd0d30  addiu       $sp, $sp, 0xD30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E61A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E61B0u;
}
