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

// Function: sub_006F5218
// Address: 0x6f5218 - 0x6f52f0
void sub_006F5218_0x6f5218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F5218_0x6f5218");
#endif

    switch (ctx->pc) {
        case 0x6f5218u: goto label_6f5218;
        case 0x6f521cu: goto label_6f521c;
        case 0x6f5220u: goto label_6f5220;
        case 0x6f5224u: goto label_6f5224;
        case 0x6f5228u: goto label_6f5228;
        case 0x6f522cu: goto label_6f522c;
        case 0x6f5230u: goto label_6f5230;
        case 0x6f5234u: goto label_6f5234;
        case 0x6f5238u: goto label_6f5238;
        case 0x6f523cu: goto label_6f523c;
        case 0x6f5240u: goto label_6f5240;
        case 0x6f5244u: goto label_6f5244;
        case 0x6f5248u: goto label_6f5248;
        case 0x6f524cu: goto label_6f524c;
        case 0x6f5250u: goto label_6f5250;
        case 0x6f5254u: goto label_6f5254;
        case 0x6f5258u: goto label_6f5258;
        case 0x6f525cu: goto label_6f525c;
        case 0x6f5260u: goto label_6f5260;
        case 0x6f5264u: goto label_6f5264;
        case 0x6f5268u: goto label_6f5268;
        case 0x6f526cu: goto label_6f526c;
        case 0x6f5270u: goto label_6f5270;
        case 0x6f5274u: goto label_6f5274;
        case 0x6f5278u: goto label_6f5278;
        case 0x6f527cu: goto label_6f527c;
        case 0x6f5280u: goto label_6f5280;
        case 0x6f5284u: goto label_6f5284;
        case 0x6f5288u: goto label_6f5288;
        case 0x6f528cu: goto label_6f528c;
        case 0x6f5290u: goto label_6f5290;
        case 0x6f5294u: goto label_6f5294;
        case 0x6f5298u: goto label_6f5298;
        case 0x6f529cu: goto label_6f529c;
        case 0x6f52a0u: goto label_6f52a0;
        case 0x6f52a4u: goto label_6f52a4;
        case 0x6f52a8u: goto label_6f52a8;
        case 0x6f52acu: goto label_6f52ac;
        case 0x6f52b0u: goto label_6f52b0;
        case 0x6f52b4u: goto label_6f52b4;
        case 0x6f52b8u: goto label_6f52b8;
        case 0x6f52bcu: goto label_6f52bc;
        case 0x6f52c0u: goto label_6f52c0;
        case 0x6f52c4u: goto label_6f52c4;
        case 0x6f52c8u: goto label_6f52c8;
        case 0x6f52ccu: goto label_6f52cc;
        case 0x6f52d0u: goto label_6f52d0;
        case 0x6f52d4u: goto label_6f52d4;
        case 0x6f52d8u: goto label_6f52d8;
        case 0x6f52dcu: goto label_6f52dc;
        case 0x6f52e0u: goto label_6f52e0;
        case 0x6f52e4u: goto label_6f52e4;
        case 0x6f52e8u: goto label_6f52e8;
        case 0x6f52ecu: goto label_6f52ec;
        default: break;
    }

    ctx->pc = 0x6f5218u;

label_6f5218:
    // 0x6f5218: 0x8f82c744  lw          $v0, -0x38BC($gp)
    ctx->pc = 0x6f5218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952772)));
label_6f521c:
    // 0x6f521c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x6f521cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f5220:
    // 0x6f5220: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6f5220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_6f5224:
    // 0x6f5224: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6f5224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6f5228:
    // 0x6f5228: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x6f5228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_6f522c:
    // 0x6f522c: 0xaf82c748  sw          $v0, -0x38B8($gp)
    ctx->pc = 0x6f522cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952776), GPR_U32(ctx, 2));
label_6f5230:
    // 0x6f5230: 0x24848028  addiu       $a0, $a0, -0x7FD8
    ctx->pc = 0x6f5230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934568));
label_6f5234:
    // 0x6f5234: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f5234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f5238:
    // 0x6f5238: 0x24637ff0  addiu       $v1, $v1, 0x7FF0
    ctx->pc = 0x6f5238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32752));
label_6f523c:
    // 0x6f523c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f523cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f5240:
    // 0x6f5240: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x6f5240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_6f5244:
    // 0x6f5244: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x6f5244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_6f5248:
    // 0x6f5248: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x6f5248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_6f524c:
    // 0x6f524c: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x6f524cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_6f5250:
    // 0x6f5250: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x6f5250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_6f5254:
    // 0x6f5254: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x6f5254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_6f5258:
    // 0x6f5258: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x6f5258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_6f525c:
    // 0x6f525c: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x6f525cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_6f5260:
    // 0x6f5260: 0x8c690018  lw          $t1, 0x18($v1)
    ctx->pc = 0x6f5260u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_6f5264:
    // 0x6f5264: 0xb0460007  sdl         $a2, 0x7($v0)
    ctx->pc = 0x6f5264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5268:
    // 0x6f5268: 0xb4460000  sdr         $a2, 0x0($v0)
    ctx->pc = 0x6f5268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f526c:
    // 0x6f526c: 0xb047000f  sdl         $a3, 0xF($v0)
    ctx->pc = 0x6f526cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5270:
    // 0x6f5270: 0xb4470008  sdr         $a3, 0x8($v0)
    ctx->pc = 0x6f5270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5274:
    // 0x6f5274: 0xb0480017  sdl         $t0, 0x17($v0)
    ctx->pc = 0x6f5274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5278:
    // 0x6f5278: 0xb4480010  sdr         $t0, 0x10($v0)
    ctx->pc = 0x6f5278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f527c:
    // 0x6f527c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6f527cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_6f5280:
    // 0x6f5280: 0xac490018  sw          $t1, 0x18($v0)
    ctx->pc = 0x6f5280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 9));
label_6f5284:
    // 0x6f5284: 0x90830018  lbu         $v1, 0x18($a0)
    ctx->pc = 0x6f5284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
label_6f5288:
    // 0x6f5288: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x6f5288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_6f528c:
    // 0x6f528c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_6f5290:
    if (ctx->pc == 0x6F5290u) {
        ctx->pc = 0x6F5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F528Cu;
        // 0x6f5290: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5294u;
        goto label_6f5294;
    }
    ctx->pc = 0x6F528Cu;
    {
        const bool branch_taken_0x6f528c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F528Cu;
        // 0x6f5290: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f528c) {
            ctx->pc = 0x6F52C0u;
            goto label_6f52c0;
        }
    }
    ctx->pc = 0x6F5294u;
label_6f5294:
    // 0x6f5294: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f5294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f5298:
    // 0x6f5298: 0x2442d820  addiu       $v0, $v0, -0x27E0
    ctx->pc = 0x6f5298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957088));
label_6f529c:
    // 0x6f529c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f529cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f52a0:
    // 0x6f52a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6f52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f52a4:
    // 0x6f52a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_6f52a8:
    if (ctx->pc == 0x6F52A8u) {
        ctx->pc = 0x6F52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F52A4u;
        // 0x6f52a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F52ACu;
        goto label_6f52ac;
    }
    ctx->pc = 0x6F52A4u;
    {
        const bool branch_taken_0x6f52a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F52A4u;
        // 0x6f52a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f52a4) {
            ctx->pc = 0x6F52C4u;
            goto label_6f52c4;
        }
    }
    ctx->pc = 0x6F52ACu;
label_6f52ac:
    // 0x6f52ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6f52acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6f52b0:
    // 0x6f52b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6f52b4:
    if (ctx->pc == 0x6F52B4u) {
        ctx->pc = 0x6F52B8u;
        goto label_6f52b8;
    }
    ctx->pc = 0x6F52B0u;
    {
        const bool branch_taken_0x6f52b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f52b0) {
            ctx->pc = 0x6F52C4u;
            goto label_6f52c4;
        }
    }
    ctx->pc = 0x6F52B8u;
label_6f52b8:
    // 0x6f52b8: 0x40f809  jalr        $v0
label_6f52bc:
    if (ctx->pc == 0x6F52BCu) {
        ctx->pc = 0x6F52C0u;
        goto label_6f52c0;
    }
    ctx->pc = 0x6F52B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F52C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F52B8u, 0x6F52C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F52C0u;
label_6f52c0:
    // 0x6f52c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f52c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f52c4:
    // 0x6f52c4: 0x3e00008  jr          $ra
label_6f52c8:
    if (ctx->pc == 0x6F52C8u) {
        ctx->pc = 0x6F52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F52C4u;
        // 0x6f52c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F52CCu;
        goto label_6f52cc;
    }
    ctx->pc = 0x6F52C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F52C4u;
        // 0x6f52c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F52C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F52CCu;
label_6f52cc:
    // 0x6f52cc: 0x0  nop
    ctx->pc = 0x6f52ccu;
    // NOP
label_6f52d0:
    // 0x6f52d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6f52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6f52d4:
    // 0x6f52d4: 0x0  nop
    ctx->pc = 0x6f52d4u;
    // NOP
label_6f52d8:
    // 0x6f52d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6f52d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6f52dc:
    // 0x6f52dc: 0x0  nop
    ctx->pc = 0x6f52dcu;
    // NOP
label_6f52e0:
    // 0x6f52e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6f52e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6f52e4:
    // 0x6f52e4: 0x0  nop
    ctx->pc = 0x6f52e4u;
    // NOP
label_6f52e8:
    // 0x6f52e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6f52e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6f52ec:
    // 0x6f52ec: 0x0  nop
    ctx->pc = 0x6f52ecu;
    // NOP
}
