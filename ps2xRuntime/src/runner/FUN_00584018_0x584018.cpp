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

// Function: FUN_00584018
// Address: 0x584018 - 0x584228
void FUN_00584018_0x584018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00584018_0x584018");
#endif

    switch (ctx->pc) {
        case 0x58404cu: goto label_58404c;
        case 0x5840acu: goto label_5840ac;
        case 0x5840ecu: goto label_5840ec;
        case 0x584144u: goto label_584144;
        case 0x5841bcu: goto label_5841bc;
        case 0x5841e8u: goto label_5841e8;
        default: break;
    }

    ctx->pc = 0x584018u;

    // 0x584018: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x584018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x58401c: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x58401cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x584020: 0x24437d38  addiu       $v1, $v0, 0x7D38
    ctx->pc = 0x584020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32056));
    // 0x584024: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x584024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x584028: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x584028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x58402c: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x58402cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x584030: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x584030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x584034: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x584034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x584038: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x584038u;
    {
        const bool branch_taken_0x584038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584038u;
        // 0x58403c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584038) {
            ctx->pc = 0x5840A0u;
            goto label_5840a0;
        }
    }
    ctx->pc = 0x584040u;
    // 0x584040: 0x24660060  addiu       $a2, $v1, 0x60
    ctx->pc = 0x584040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x584044: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x584044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x584048: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x584048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_58404c:
    // 0x58404c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x58404cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x584050: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x584050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x584054: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x584054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x584058: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x584058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x58405c: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x58405cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x584060: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x584060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x584064: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x584064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x584068: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x584068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x58406c: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x58406cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584070: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x584070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584074: 0xb0a9000f  sdl         $t1, 0xF($a1)
    ctx->pc = 0x584074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584078: 0xb4a90008  sdr         $t1, 0x8($a1)
    ctx->pc = 0x584078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58407c: 0xb0aa0017  sdl         $t2, 0x17($a1)
    ctx->pc = 0x58407cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584080: 0xb4aa0010  sdr         $t2, 0x10($a1)
    ctx->pc = 0x584080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584084: 0xb0ab001f  sdl         $t3, 0x1F($a1)
    ctx->pc = 0x584084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584088: 0xb4ab0018  sdr         $t3, 0x18($a1)
    ctx->pc = 0x584088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58408c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x58408cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x584090: 0x1466ffee  bne         $v1, $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x584090u;
    {
        const bool branch_taken_0x584090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x584094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584090u;
        // 0x584094: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584090) {
            ctx->pc = 0x58404Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58404c;
        }
    }
    ctx->pc = 0x584098u;
    // 0x584098: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x584098u;
    {
        const bool branch_taken_0x584098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584098u;
        // 0x58409c: 0x24457d98  addiu       $a1, $v0, 0x7D98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584098) {
            ctx->pc = 0x5840DCu;
            goto label_5840dc;
        }
    }
    ctx->pc = 0x5840A0u;
label_5840a0:
    // 0x5840a0: 0x24660060  addiu       $a2, $v1, 0x60
    ctx->pc = 0x5840a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x5840a4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5840a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5840a8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x5840a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_5840ac:
    // 0x5840ac: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x5840acu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5840b0: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x5840b0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5840b4: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x5840b4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5840b8: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x5840b8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5840bc: 0xfca80000  sd          $t0, 0x0($a1)
    ctx->pc = 0x5840bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 8));
    // 0x5840c0: 0xfca90008  sd          $t1, 0x8($a1)
    ctx->pc = 0x5840c0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 9));
    // 0x5840c4: 0xfcaa0010  sd          $t2, 0x10($a1)
    ctx->pc = 0x5840c4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 10));
    // 0x5840c8: 0xfcab0018  sd          $t3, 0x18($a1)
    ctx->pc = 0x5840c8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 11));
    // 0x5840cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5840ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5840d0: 0x1466fff6  bne         $v1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x5840D0u;
    {
        const bool branch_taken_0x5840d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x5840D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5840D0u;
        // 0x5840d4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5840d0) {
            ctx->pc = 0x5840ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5840ac;
        }
    }
    ctx->pc = 0x5840D8u;
    // 0x5840d8: 0x24457d98  addiu       $a1, $v0, 0x7D98
    ctx->pc = 0x5840d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32152));
label_5840dc:
    // 0x5840dc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x5840dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x5840e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5840E0u;
    {
        const bool branch_taken_0x5840e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5840E0u;
        // 0x5840e4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5840e0) {
            ctx->pc = 0x584140u;
            goto label_584140;
        }
    }
    ctx->pc = 0x5840E8u;
    // 0x5840e8: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x5840e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
label_5840ec:
    // 0x5840ec: 0x68a60007  ldl         $a2, 0x7($a1)
    ctx->pc = 0x5840ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5840f0: 0x6ca60000  ldr         $a2, 0x0($a1)
    ctx->pc = 0x5840f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5840f4: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x5840f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5840f8: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x5840f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5840fc: 0x68a90017  ldl         $t1, 0x17($a1)
    ctx->pc = 0x5840fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x584100: 0x6ca90010  ldr         $t1, 0x10($a1)
    ctx->pc = 0x584100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x584104: 0x68aa001f  ldl         $t2, 0x1F($a1)
    ctx->pc = 0x584104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x584108: 0x6caa0018  ldr         $t2, 0x18($a1)
    ctx->pc = 0x584108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x58410c: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x58410cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584110: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x584110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584114: 0xb068000f  sdl         $t0, 0xF($v1)
    ctx->pc = 0x584114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584118: 0xb4680008  sdr         $t0, 0x8($v1)
    ctx->pc = 0x584118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58411c: 0xb0690017  sdl         $t1, 0x17($v1)
    ctx->pc = 0x58411cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584120: 0xb4690010  sdr         $t1, 0x10($v1)
    ctx->pc = 0x584120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584124: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x584124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584128: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x584128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58412c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x58412cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x584130: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x584130u;
    {
        const bool branch_taken_0x584130 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x584134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584130u;
        // 0x584134: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584130) {
            ctx->pc = 0x5840ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5840ec;
        }
    }
    ctx->pc = 0x584138u;
    // 0x584138: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x584138u;
    {
        const bool branch_taken_0x584138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584138u;
        // 0x58413c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584138) {
            ctx->pc = 0x584174u;
            goto label_584174;
        }
    }
    ctx->pc = 0x584140u;
label_584140:
    // 0x584140: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x584140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
label_584144:
    // 0x584144: 0xdcab0000  ld          $t3, 0x0($a1)
    ctx->pc = 0x584144u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x584148: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x584148u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x58414c: 0xdca80010  ld          $t0, 0x10($a1)
    ctx->pc = 0x58414cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x584150: 0xdca90018  ld          $t1, 0x18($a1)
    ctx->pc = 0x584150u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x584154: 0xfc6b0000  sd          $t3, 0x0($v1)
    ctx->pc = 0x584154u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 11));
    // 0x584158: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x584158u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x58415c: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x58415cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x584160: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x584160u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x584164: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x584164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x584168: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x584168u;
    {
        const bool branch_taken_0x584168 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x58416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584168u;
        // 0x58416c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584168) {
            ctx->pc = 0x584144u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_584144;
        }
    }
    ctx->pc = 0x584170u;
    // 0x584170: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x584170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_584174:
    // 0x584174: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x584174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x584178: 0x47880a  movz        $s1, $v0, $a3
    ctx->pc = 0x584178u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x58417c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58417cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584180: 0x68aa0007  ldl         $t2, 0x7($a1)
    ctx->pc = 0x584180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x584184: 0x6caa0000  ldr         $t2, 0x0($a1)
    ctx->pc = 0x584184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x584188: 0x68ab000f  ldl         $t3, 0xF($a1)
    ctx->pc = 0x584188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x58418c: 0x6cab0008  ldr         $t3, 0x8($a1)
    ctx->pc = 0x58418cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x584190: 0x68a20017  ldl         $v0, 0x17($a1)
    ctx->pc = 0x584190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x584194: 0x6ca20010  ldr         $v0, 0x10($a1)
    ctx->pc = 0x584194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x584198: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x584198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58419c: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x58419cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5841a0: 0xb06b000f  sdl         $t3, 0xF($v1)
    ctx->pc = 0x5841a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5841a4: 0xb46b0008  sdr         $t3, 0x8($v1)
    ctx->pc = 0x5841a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5841a8: 0xb0620017  sdl         $v0, 0x17($v1)
    ctx->pc = 0x5841a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5841ac: 0x3a7800a  movz        $s0, $sp, $a3
    ctx->pc = 0x5841acu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 29));
    // 0x5841b0: 0xb4620010  sdr         $v0, 0x10($v1)
    ctx->pc = 0x5841b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5841b4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5841B4u;
    SET_GPR_U32(ctx, 31, 0x5841BCu);
    ctx->pc = 0x5841B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5841B4u;
    // 0x5841b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5841B4u, 0x5841BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5841BCu;
label_5841bc:
    // 0x5841bc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5841bcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5841c0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5841C0u;
    {
        const bool branch_taken_0x5841c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5841C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5841C0u;
        // 0x5841c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5841c0) {
            ctx->pc = 0x584208u;
            goto label_584208;
        }
    }
    ctx->pc = 0x5841C8u;
    // 0x5841c8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5841c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5841cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5841ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5841d0: 0x0  nop
    ctx->pc = 0x5841d0u;
    // NOP
    // 0x5841d4: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x5841D4u;
    {
        const bool branch_taken_0x5841d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5841d4) {
            ctx->pc = 0x5841D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5841D4u;
            // 0x5841d8: 0x318c0  sll         $v1, $v1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58420Cu;
            goto label_58420c;
        }
    }
    ctx->pc = 0x5841DCu;
    // 0x5841dc: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x5841dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5841e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5841e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5841e4: 0x0  nop
    ctx->pc = 0x5841e4u;
    // NOP
label_5841e8:
    // 0x5841e8: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x5841e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5841ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5841ECu;
    {
        const bool branch_taken_0x5841ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5841F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5841ECu;
        // 0x5841f0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5841ec) {
            ctx->pc = 0x584208u;
            goto label_584208;
        }
    }
    ctx->pc = 0x5841F4u;
    // 0x5841f4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5841f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5841f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5841f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5841fc: 0x0  nop
    ctx->pc = 0x5841fcu;
    // NOP
    // 0x584200: 0x4503fff9  bc1tl       . + 4 + (-0x7 << 2)
    ctx->pc = 0x584200u;
    {
        const bool branch_taken_0x584200 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x584200) {
            ctx->pc = 0x584204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x584200u;
            // 0x584204: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5841E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5841e8;
        }
    }
    ctx->pc = 0x584208u;
label_584208:
    // 0x584208: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x584208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_58420c:
    // 0x58420c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x58420cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x584210: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x584210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x584214: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x584214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x584218: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x584218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58421c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x58421cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x584220: 0x3e00008  jr          $ra
    ctx->pc = 0x584220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584220u;
        // 0x584224: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584228u;
}
